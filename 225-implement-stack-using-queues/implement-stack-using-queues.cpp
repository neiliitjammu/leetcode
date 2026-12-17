class MyStack {
public:
    MyStack() {
        
    }

    queue<int> a;
    queue<int> b;
    
    void push(int x) {
        while(!a.empty())
        {
            b.push(a.front());
            a.pop();
        }
        a.push(x);
        while(!b.empty())
        {
            a.push(b.front());
            b.pop();
        }
    }
    
    int pop() {
        int k = a.front();
        a.pop();
        return k;
    }
    
    int top() {
        return a.front();
    }
    
    bool empty() {
        return a.empty();
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */