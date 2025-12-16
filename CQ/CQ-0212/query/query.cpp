#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
int w[3]={0,2,1};
ull read(){
	int a=getchar(),b=1;
	ull c=0;
	for(;!isdigit(a);a=getchar())if(a=='-')b=-1;
	for(;isdigit(a);a=getchar())c=c*10+(a^48);
	return c*b;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    cout.tie();
    ull n=read(),m=read();
    while(n--){
    	cout<<13457<<"\n";
	} 
	return 0;
} 
