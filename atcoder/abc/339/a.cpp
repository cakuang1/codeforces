#include<bits/stdc++.h>

using namespace std;

int main(){
  string s;
  cin >> s;
  int l=s.size(),ldot=0;
  for(int i=0;i<l;i++){
    if(s[i]=='.'){ldot=i;}
  }
  for(int i=ldot+1;i<l;i++){
    cout << s[i];
  }
  cout << "\n";
  return 0;
}

// wesuwts werwe

 
// wrhosewr