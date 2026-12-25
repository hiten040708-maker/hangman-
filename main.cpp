#include<iostream>
#include<cstdlib>
#include<vector>
#include "usrdefheader.h"
using namespace std;

int main(){
    greet();

    string word;cout<<"enter the word: ";
    cin>>word;
    if(word.length()>14){
        cout<<"\nexceeds the limit bye bye";exit(0);   
    }
    string ans(word.length(), '_');

    int misses=0;
    vector<char> incorrect;//stores all the incorrect char guesses 
    bool guess=false; //we can set the variable to either false or true but we should always resetit to its og value at the end of the loop
    char letter;

    while(word!=ans && misses<6){
        dispmisses(misses);
        dispstatus(incorrect,ans);
        cout<<"enter alphabet: ";
        cin>> letter;
        for(int i=0;i<word.length();i++){
            if(letter==word[i]){
                guess=true;ans[i]=letter;
            }
        }
        if(guess){
            cout<<"\ncorrect!!";
        }
        else{
            cout<<"\nincorrect :<<<";
            incorrect.push_back(letter);
            misses++;
        }
        guess=false;
    }
    
    dispmisses(misses);
    end(ans,word);


    return 0;
}