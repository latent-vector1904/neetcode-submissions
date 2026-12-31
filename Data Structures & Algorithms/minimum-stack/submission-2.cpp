class MinStack {
    vector<int> stk1;
    vector<int> stk2 ;
    int topp ;
public:
    MinStack() {
        this->topp = -1;
        stk1.reserve(10);
        stk2.reserve(10);
        
    }
    
    void push(int val) {
        if( topp==-1){
             stk1.push_back(val);
            stk2.push_back(val);
            topp++;
        }
        else if( topp<stk1.size()-1){
            topp++;
            stk1[topp] = val;
            stk2[topp] = min(val,stk2[topp-1]);
           
           
        }

        else if (topp == stk1.size()-1){
            stk1.push_back(val);
            stk2.push_back(min(val,stk2[topp]));
            topp++;
        }
       


        
    }
    
    void pop() {
        if(topp==0) return;
        topp--;
        
    }
    
    int top() {
       return stk1[topp];
        
    }
    
    int getMin() {
       return stk2[topp];
        
    }
};
