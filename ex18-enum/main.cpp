#include <iostream>
#include <type_traits>
#include <vector>
#include <string>
#include <cstdint>
#include <string_view>

// MsgType(uint8_t) + ErrCode(uint16_t) -> buffer
enum class MsgType : std::uint8_t
{
    Hello = 1,
    Data = 2,
    Bye = 3,
};

enum class ErrCode : std::uint16_t
{
    OK              = 0,
    BadRequest      = 400,
    Unauthorized    = 401,
    InternalError   = 500,
};


// constexpr可以在编译器就计算好
template <class E>
constexpr std::underlying_type_t<E> to_underlying_type(E e) noexcept
{
    return static_cast<std::underlying_type_t<E>> (e);
}

constexpr std::string_view to_string(MsgType t) noexcept
{
    switch (t)
    {
    case MsgType::Hello : return "Hello";
    case MsgType::Data : return "Data";
    case MsgType::Bye : return "Bye";
    }
    return "Unknown";
}

// 写u8
inline void write_u8(std::vector<std::uint8_t>& buf, std::uint8_t v)
{
    buf.push_back(v);
}

// 写u16（写两次）
inline void write_u16_be(std::vector<std::uint8_t>& buf, std::uint16_t v)
{
    buf.push_back(static_cast<std::uint8_t>((v >> 8) & 0xFF));
    buf.push_back(static_cast<std::uint8_t> (v & 0xFF));
}

struct MsgHeader
{
    MsgType type;
    ErrCode err;
};

inline void encode_header(std::vector<std::uint8_t>& buf, const MsgHeader& h)
{
    write_u8(buf, to_underlying_type(h.type));
    write_u16_be(buf, to_underlying_type(h.err));
}

// 解码u16
inline std::uint16_t read_u16_be(const std::vector<std::uint8_t>& buf, std::size_t& off)
{
    std::uint16_t hi = buf.at(off++);
    std::uint16_t lo = buf.at(off++);
    return static_cast<std::uint16_t>((hi << 8) | lo);
}

inline MsgHeader  decode_header(const std::vector<std::uint8_t>& buf, std::size_t& off)
{
    MsgHeader h{};
    h.type = static_cast<MsgType>(buf.at(off++));
    h.err = static_cast<ErrCode>(read_u16_be(buf, off));
}

int main()
{

    MsgHeader h{ MsgType::Hello, ErrCode::OK};

    // print MsgT内容检查
    std::cout << "type = " << to_string(h.type) << std::endl;

    // 编码到buffer
    std::vector<std::uint8_t> buffer;
    buffer.reserve(3);
    encode_header(buffer, h);
    encode_header(buffer, h);
    MsgHeader h3{ MsgType::Data, ErrCode::BadRequest};
    encode_header(buffer, h3);


    // 打印编码后的字节
    std::cout << "encoded bytes: ";
    for (auto b : buffer)
    {
        std::cout << std::hex << (int)b << " ";
    }
    std::cout << std::dec << std::endl;

    // 解码验证
    std::size_t off = 0;
    MsgHeader h2 = decode_header(buffer, off);
    std::cout << "decoded type = " << to_string(h2.type) <<
        ", err = " << to_underlying_type(h2.err) << std::endl;
    return 0;
}
