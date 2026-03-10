#include <iostream>
#include <stack>
using namespace std;

class MinStack {
    stack<int> st, minSt;
public:
    MinStack() {

    }

    void push(int val) {
        st.push(val);
        if (minSt.empty() || minSt.top() >= val)
        {
            minSt.push(val);
        }
    }

    void pop() {
        if (st.top() == minSt.top())
        {
            minSt.pop();
        }
        st.pop();
    }

    int top() {
        return st.top();
    }

    int getMin() {
        return minSt.top();
    }
};

int main()
{
    std::cout << "Hello, World!" << std::endl;
    return 0;
}
