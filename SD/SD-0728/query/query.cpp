#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll read(){
	char ch=getchar();
	ll f=1,w=0;
	for(;ch>'9' or ch<'0';ch=getchar())if(ch=='-') f=-1;
	for(;ch>='0' and ch<='9';ch=getchar()) w=w*10+ch-'0';
	return f*w;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	return 0;
} 
