class Solution {
public:
    bool checkGoodInteger(int n) {
         int squaresum=0;
          int digitsum=0;
        
        while(n!=0){
            int ne=n%10;

          
           digitsum = digitsum + ne;
           int t=ne*ne;
          
            squaresum= squaresum + t;
            n=n/10;}
           
         int final=squaresum-digitsum;
        if(final>=50){
            return true;
        }
        else{
            return false;
        }

    }
        
    
};