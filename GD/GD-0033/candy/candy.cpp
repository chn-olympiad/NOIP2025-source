#include<cstdio>
#include<vector>
#include<iostream>
#include<algorithm>
#define ll long long
#define fr(i,a,b) for(int i=a;i<=b;i++)
char Begin;
ll read(){
	ll num=0;
	char ch;ch=getchar();
	while(ch<48||ch>57)ch=getchar();
	while(ch>47&&ch<58){
		num=(num<<1)+(num<<3)+(ch^48);
		ch=getchar();
	}return num;
}
ll max(ll x,ll y){return x>y?x:y;}
const int N=2e5+15;
std::vector<ll>a;
std::vector<ll>A;
std::vector<ll>v;
int n;ll m;
ll ans,mn,s,S;
void work(){
	if(m<S)return;
	ll sum=s+(m-S)/mn*2;
	ll lose=(m-S)%mn;
	for(ll j:A){
		if(lose<j)break;
		lose-=j,sum++;
	}ans=max(ans,sum);
}
char End;
int main(){
	// std::cerr<<(&End-&Begin)/1024/1024<<std::endl;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	fr(i,1,n){
		ll x=read(),y=read();
		if(x<y)v.push_back(x);
		a.push_back(x+y);
		A.push_back(max(x,y));
	}
	std::stable_sort(a.begin(),a.end());
	std::stable_sort(v.begin(),v.end());
	std::stable_sort(A.begin(),A.end());
	mn=a[0],work();
	for(ll i:v)S+=i,s++,work();
	printf("%lld",ans);
}