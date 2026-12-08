class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int dup=x;
        int sum=0;
        while(x>0){
         int lastdigit=x%10;
         sum=sum+ lastdigit;
        x=x/10;
        }
         
        
        if(dup%sum==0){
            return sum;
        }
        else{
            return -1;
        }
        
       
    }
};