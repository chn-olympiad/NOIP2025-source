/*
先取到最小如果最小两个w=1加起来
不超过没取到的最大的一个w=2的数就不行
即m=2时w=	1 2 1 
       a=   a b c
2*a>b>a+c
b原价大，所以不取等 
*/
#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
struct Node{
	long long a;
	int id;
}a[100005];
int n,m;
int cmp(Node a,Node b){
	if(a.a==b.a)return a.id<b.id;
	return a.a>b.a;
}
long long jc[10005],ny[10005];
int mi(int a,int b){
	if(b==1)return a;
	if(b==0)return 1;
	long long t=mi(a,b/2);
	t=t*t%mod;
	if(b&1)return t*a%mod;
	return t;
}
int c(int a,int b){
	if(b>a)return 0;
	return jc[a]*ny[b]%mod*ny[a-b]%mod;
}
void work(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].a;
		a[i].id=i;
	}
	sort(a+1,a+n+1,cmp);
	a[n+1].a=0;
	a[n+1].id=n+1;
	long long ans=mi(2,n);
	int st=1;
	for(int i=1;i<=n;i++){
		while(st<=n&&2*a[i].a<a[st].a)st++;
		int w1=i-st,w2=st-1;
		if(a[i+1].a==a[i].a)continue;
		if(w1+2*w2<m-2||w2>m-2)continue;
		int ab=w1+2*w2-m+2;
		for(int j=i+1;j<=n+1;j++){
			int ed=st;
			while(ed<=n+1&&a[ed].a>a[i].a+a[j].a)ed++;
			int len=ed-st;
			for(int k=1;k<=len;k++){
				ans+=mod-c(len,k)*c(w2+w1-len,ab-len)%mod;
				ans%=mod;
			}
		}
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	jc[0]=1;
	for(int i=1;i<=10000;i++){
		jc[i]=jc[i-1]*i%mod;
	}
	ny[10000]=mi(jc[10000],mod-2);
	for(int i=9999;i>=0;i--){
		ny[i]=ny[i+1]*(i+1)%mod;
	}
	int c,t;
	cin>>c>>t;
	while(t--){
		work();
	}
	return 0;
}
/*
5 5
48 33 25 24 24
*/
