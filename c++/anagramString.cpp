#include<iostream>
#include<string>
#include<vector>
using namespace std;

bool isAnagram(string s1, string s2){
    //create frequency array
    vector<int>freq(26,0);

    //if lengths are different for s1,s2 toh return false
    if(s1.length()!=s2.length()){
        return false;
    }

    for(int i=0; i<s1.length(); i++){
        freq[s1[i]-'a']++;//for s1, we are incrementing freq of char
        freq[s2[i]-'a']--; // for  s2 decrementing freq of char
    }
    //checking if freq of every character is 0
    for(int i=0; i<26; i++){  // not anagram
        if(freq[i]!=0){
            return false;
        }
    }

    return true;
}
int main(){
     string s1,s2;
     cin>>s1>>s2;

     if(isAnagram(s1,s2)){
        cout<<"Strings are Anagams"<<endl;
     }
     else{
        cout<<"Strings are not Anagrams"<<endl;
     }
}
