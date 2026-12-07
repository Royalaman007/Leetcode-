class MyStack {
public:
    queue<int>q1;
    MyStack() {
        
    }
    
    void push(int x) {
        q1.push(x);
        
    }
    
    int pop() {
       
        int n=q1.size();int ans;
        for(int i=0;i<n;i++){
            if(i==n-1){
                ans=q1.front();q1.pop();
            }else{
                q1.push(q1.front());
                q1.pop();
            }
        }
        return ans;
    }
    
    int top() {
        int n=q1.size();int ans;
        for(int i=0;i<n;i++){
            if(i==n-1)ans=q1.front();
            q1.push(q1.front());
            q1.pop();
        }
        return ans;
        
    }
    
    bool empty() {
        return q1.empty();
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