class MinStack {
    vector<int> st;
    int topa;
    int mini=INT_MAX;
public:
    MinStack() {
        st.resize(30000);
        topa=-1;
    }
    
    void push(int val) {
        topa++;
        st[topa]=val;
        if(val<mini){
            mini=val;
        }
    }
    
    void pop() {
        if(mini==st[topa]){
            mini=INT_MAX;
            for(int i=0;i<topa;i++){
                mini=min(mini,st[i]);
            }
        }
        topa--;
    }
    
    int top() {
        return st[topa];
    }
    
    int getMin() {
        return mini;
    }
};
