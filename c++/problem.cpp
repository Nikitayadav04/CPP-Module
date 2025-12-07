#include <iostream>
using namespace std;

int main() {
	
	
	   int size_of_string;
	   string s;
	   cin>>size_of_string;
	   cin>>s;
	   int flag=0;
	   for(int i=0; i<size_of_string/2;++i)
	   {
	       if(s[i]==s[i+size_of_string/2]){
	       flag=1;}
	   else
	   {
	       flag=0; break;
	   }
	   }
	  (flag)?cout<<"YES"<<endl:cout<<"NO"<<endl;
	
	return 0;
}
