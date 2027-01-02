class Solution {
public:
    int secondHighest(string s) {
        int count =0;
        string arr;
        for(int i =0;i< s.length();i++){
            if(s[i]>= '0'&& s[i]<= '9'){
                arr = arr + s[i];

                            }
        }
                               sort(arr.rbegin(), arr.rend());
                               for(int i =0; i< arr.size();i++){
                                if(i ==0 || arr[i]!= arr[i-1]){
                                    count ++;
                                }
                            
           if(count ==2){
            return arr[i]-'0';
           }
        
        }
           return -1;
    
    }

};