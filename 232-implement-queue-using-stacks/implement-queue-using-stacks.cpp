class MyQueue {
public:
    stack<int> a;
    stack<int> b;

    MyQueue() {
        
    }
    
    void push(int x) {
        while(!b.empty())
        {
            a.push(b.top());
            b.pop();
        }
        b.push(x);
        while(!a.empty())
        {
            b.push(a.top());
            a.pop();
        }
    }
    
    int pop() {
        int a = b.top();
        b.pop();
        return a;
    }
    
    int peek() {
        return b.top();
    }
    
    bool empty() {
        return b.empty();
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */