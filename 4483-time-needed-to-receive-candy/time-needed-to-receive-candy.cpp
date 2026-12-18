class Solution {
public:
    int candyDistribution(int A, int C) {
        if(C<8) return 0;
        stack<int>adult;
        stack<int>child;
        adult.push(A);
        child.push(C+1);
        for(int t=0; t<=100000; t+=5){
            int a=4;
            int b=8;
            if(adult.top()>a){
                int x=adult.top();
                adult.pop();
                x=x-a;
                adult.push(x);
            }
            else if(adult.top()==0) b+=a;
            else if(adult.top()<=a){
                int x=adult.top();
                a-=adult.top();
                b+=a;
                adult.pop();
                adult.push(0);
            }

            if(child.top()>b){
                int x=child.top();
                child.pop();
                x=x-b;
                child.push(x);
            }
            else if(child.top()<=b){
                return t;
            }
            if(child.top()<=0) return t;
        }
        return 0;
    }
};