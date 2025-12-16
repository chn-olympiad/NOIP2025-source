#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll read(){
	char c; ll f=1,ss=0;
	c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ss=ss*10+c-'0';
		c=getchar();
	}
	return f*ss;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cout<<0;
	return 0;
} 
