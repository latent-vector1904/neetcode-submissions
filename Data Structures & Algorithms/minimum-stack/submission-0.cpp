class MinStack {
public:
vector<int> arr;
int topp;
vector<int> d;
    MinStack() {
       
        topp = 0;
       

        
    }
    
    void push(int val) {
      
       arr.push_back(val);
       if(d.empty()){
        d.push_back(val);
        
       }
       else{
        int prev = d.back();
        if( prev < val){
            d.push_back(prev);
        }
        else{
            d.push_back(val);
        }
       }
        


        
    }
    
    void pop() {
        arr.pop_back();
        d.pop_back();
        
    }
    
    int top() {
        return arr.back();
        
    }
    
    int getMin() {
        return d.back();

        
    }
};




// class MinStack {
// public:
// int* arr;
// int topp;
// int* d;
//     MinStack() {
//         arr = new int[1000];
//         topp = 0;
//         d = new int[1000];
       

        
//     }
    
//     void push(int val) {
//         arr[topp] = val;
//         if( topp ==0 ){
//             d[topp ]= val;
//         }
//         else{
//             int prev = d[topp-1];
//             if( prev<val){
//                 d[topp]=prev;
//             }
//             else{
//                 d[topp]=val;
//             }
//         }
//         topp++;
        


        
//     }
    
//     void pop() {
//         topp--;
        
//     }
    
//     int top() {
//         return arr[topp];
        
//     }
    
//     int getMin() {
//         return d[topp];

        
//     }
// };
