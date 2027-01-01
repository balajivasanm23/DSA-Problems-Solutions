class MyQueue {
    
public:
    stack<int> in,out;
    void shift(){
        if(!out.empty()){
            return;
        }
        while(!in.empty()){
            out.push(in.top());
            in.pop();
        }
    }
    MyQueue() {
        
    }
    
    void push(int x) {
        in.push(x);
    }
    
    int pop() {
        shift();
        if(out.empty())
            return -1;
        int front = out.top();
        out.pop();
        return front;
    }
    
    int peek() {
        shift();
        if(out.empty())
            return -1;
        return out.top();
    }
    
    bool empty() {
        return in.empty() && out.empty();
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
