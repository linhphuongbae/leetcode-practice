class Solution {
public:
    vector<string> fizzBuzz(int n) {
        vector<string> answer;
        for(int i = 1; i <= n; i++){
            bool isDivisibleBy3 = (i % 3 == 0);
            bool isDivisibleBy5 = (i % 5 == 0);
            string output;
            if(isDivisibleBy3 && isDivisibleBy5){output = "FizzBuzz";}
            else if(isDivisibleBy3){output="Fizz";}
            else if(isDivisibleBy5){output="Buzz";}
            else {output=to_string(i);}
            answer.push_back(output);
        }
        return answer;
    }
};