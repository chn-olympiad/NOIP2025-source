#include<bits/stdc++.h>
#define qwe(i,l,r) for(int i=l;i<=r;++i)
#define ewq(i,l,r) for(int i=l;i>=r;--i)
#define mkp make_pair
using namespace std;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){
		f=ch=='-'?-f:f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return f*x;
}
int Max(int a,int b){
	return a>b?a:b;
}
int Min(int a,int b){
	return a<b?a:b;
}
const int N=1e5+5;
int n,m,k,sum,ans;
pair<int,int>p[N];
bool cmp(pair<int,int> f1,pair<int,int> f2){
	if(f1.first+f1.second!=f2.first+f2.second)return f1.first+f1.second<f2.first+f2.second;
	return f1.first<f2.first;
}
bool cmp1(pair<int,int> f1,pair<int,int> f2){
	return f1.first<f2.first;
}
int qu(int x){
	int op=x/k;
	x%=k;
	op<<=1;
	if(x>=p[1].first)++op;
	return op;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	qwe(i,1,n){
		p[i].first=read();
		p[i].second=read();
	}
	sort(p+1,p+n+1,cmp);
	if(n!=1)sort(p+2,p+n+1,cmp1);
	k=p[1].first+p[1].second;
	ans=qu(m);
	qwe(i,2,n){
		sum+=p[i].first;
		if(sum>m)break;
		ans=Max(ans,qu(m-sum)+i-1);
	}
	cout<<ans;
}
