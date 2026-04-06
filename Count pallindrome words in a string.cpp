#include <bits/stdc++.h> 


bool checkisPallindrome(string s){
	int i = 0 ; int j = s.size()-1 ;
	while(i<=j){
		if(s[i] != s[j]){
			return false ;
		}
		i++ ;
		j-- ;
	}
	return true ;
}
string tolowercase(string s){
	for(int i = 0; i<s.size() ; i++){
		if(s[i] >= 'A' && s[i] <= 'Z'){
			s[i] = s[i]+32 ;
		}
	}
	return s ;
}
int countNumberOfPalindromeWords(string s)
{
	s = tolowercase(s) ;
	string word;
    int count = 0;

    stringstream ss(s);

    while (ss >> word) {
        if (checkisPallindrome(word)) {
            count++;
        }
    }

    return count;
}