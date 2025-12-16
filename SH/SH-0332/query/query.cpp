#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int fr(){
	int x=0,w=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-'){w=-1;}c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*w;
} 
const ll N=5e4+9;
ll n,a[N],q,l,r;
ll solve1(){
	ll ans=a[1];
	for(int i=2;i<=n;i++){
		ans=ans^a[i];
	}
	return ans;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=fr();
	for(int i=1;i<=n;i++){
		a[i]=fr();
	}
	q=fr();
	for(int i=1;i<=q;i++){
		l=fr();r=fr();
		if(l==r)cout<<solve1()<<endl;
	}
	return 0;
}
