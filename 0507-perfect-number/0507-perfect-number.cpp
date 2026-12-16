class Solution {
public:
    bool checkPerfectNumber(int num) {
        int total = 1;
        // for(int i  =1;i<=num/2;i++){
        //     if(num%i==0){
        //         total+=i;
        //     }
        //     if(total>num){
        //         return false;
        //     }
        // }
        // if(total == num) return true;
        // else return false;

        if(num == 1){
            return false;
        }

        for(int i = 2;i<sqrt(num);i++){
            if(num%i==0){
                total +=i;
                total +=(num/i);
            }
            if(total>num) return false;
        }

        if(total == num) return true ;
        else return false ;


    }
};