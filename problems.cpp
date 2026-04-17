#include<bits/stdc++.h>
using namespace std;


// ?1. Reverse a String

string reverse_string (string str){
    if(str.empty()) 
        return "";
    reverse(str.begin(), str.end());
    return str;
}

// ?2. FizzBuzz

void fizz_buzz(int n){
    for(int i = 1; i <= n; i++){
        if(i%3 == 0 && i%5 == 0){
            cout << "FizzBuzz" << endl;
        }
        else if(i%3 == 0){
            cout << "Fizz" << endl;
        }
        else if(i%5 == 0){
            cout << "Buzz" << endl;
        }
        else{
            cout << i << endl;
        }

    }
}


// ?3. Find the Largest Number in an Array

int max_num(vector<int>& arr){
    auto it = max_element(arr.begin(), arr.end());
    return *it;
}

// ?4. Check for Palindrome

bool check_palindrome(string str){
    int n = str.size();
    for(int i = 0; i < n/2; i++){
        if(str[i] != str[n-1-i]) return false;
    }
    return true;
}


// ?5. Sum of Array Elements
int array_sum(vector<int>& arr){
    if(arr.empty()) return 0;
    int sum = 0;
    for(int i : arr){
        sum += i;
    }

    return sum;
}

// ?6. Count Vowels

int count_vowels(string str){
    int count = 0;
    for(char c : str){
        if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'){
            count++;
        }
    }

    return count;
}


// ?7. Factorial Calculation

long long int factorial(int n){
    if(n <= 1) return 1;
    return n * factorial(n-1);
}


// ?8. Even or Odd List

vector<int> even_nums(vector<int>& nums){
    vector<int> even_list;
    for(int n : nums){
        if(n%2 == 0){
            even_list.push_back(n);
        }
    }
    return even_list;
}


// ?10. Find the Minimum in an Array

int min_num(vector<int>& arr){
    auto it = min_element(arr.begin(), arr.end());
    return *it;
}

// ?13. Remove Duplicates from a List

vector<int> remove_duplicates(vector<int>& arr){
    unordered_set<int> unique_set;
    vector<int> result;

    for(int n : arr){
        if(unique_set.find(n) == unique_set.end()){
            result.push_back(n);
            unique_set.insert(n);
        }
    }
    return result;
}
