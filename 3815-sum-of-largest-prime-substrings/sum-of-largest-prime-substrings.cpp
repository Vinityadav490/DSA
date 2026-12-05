class Solution {
public:
    bool isPrime(long long num){ // changed int -> long long
        if(num==2) return true; // handle 2 explicitly
        if(num<=1||num%2==0) return false; // changed num==1 -> num<=1
        for(long long i=3; i*i<=num; i+=2){ // changed i<num -> i<=num, long long i
            if(num%i==0) return false;
        }
        return true;
    }
    long long sumOfLargestPrimes(string s) {
        int n=s.size();
        vector<long long>primes;
        for(int i=0; i<s.size(); i++){
            string p="";
            for(int j=i; j<n; j++){
                p+=s[j];
                long long num=stoll(p);
                if(isPrime(num)==true) primes.push_back(num);
            }
        }
        sort(primes.begin(),primes.end());
        set<long long>st; // changed set<int> -> set<long long>
        int count=0;
        long long sum=0; // changed long -> long long
        for(int i=primes.size()-1; i>=0; i--){
            if(!st.count(primes[i])){
                st.insert(primes[i]);
                count++;
                sum+=primes[i];
                if(count==3) break;
            }
        }
        return sum; // removed the two "if (count < 3) return 0;" checks
    }
};