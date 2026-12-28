// Longest Substring without repeating characters

#include<iostream>
#include <unordered_set>
using namespace std;

int getLongestSubstring(string str){
    int len= str.length();
    int maxlength=0;
    int left=0;
    unordered_set<char> charSet;

    for(int right=0;right<len;right++){
        if(charSet.count(str[right])==0){
            charSet.insert(str[right]);
            maxlength= max(maxlength,right-left+1);
        }else{
            while(charSet.count(str[right])){
                charSet.erase(str[left]);
                left++;
            }
            charSet.insert(str[right]);
        }
    }

    return maxlength;
}

int main(){
    string s="heyy";
    int ans= getLongestSubstring(s);
    cout <<ans;
    return 0;
}