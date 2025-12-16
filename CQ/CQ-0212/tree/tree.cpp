#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
ull read(){
	int a=getchar(),b=1;
	ull c=0;
	for(;!isdigit(a);a=getchar())if(a=='-')b=-1;
	for(;isdigit(a);a=getchar())c=c*10+(a^48);
	return c*b;
}
int main(){
	ull a=read(),b=read();
	while(a--){
	cout<<0<<"\n";
	}
}
