class MinStack
{
private:
    stack<int> st;
    stack<int> minStack;

public:
    MinStack() {}

    void push(int value)
    {
        st.push(value);
        if (minStack.empty() || value <= minStack.top())
        {
            minStack.push(value);
        }
        else
        {
            minStack.push(minStack.top());
        }
    }

    void pop()
    {
        st.pop();
        minStack.pop();
    }

    int top()
    {
        return st.top();
    }

    int getMin()
    {
        return minStack.top();
    }
};