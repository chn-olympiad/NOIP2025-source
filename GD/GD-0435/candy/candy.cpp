#include<bits/stdc++.h>
using namespace std;
template<typename T> T in(){
	T x=0,f=1;char c=getchar();while(c<48||c>57){if(c=='-') f=-f;c=getchar();}
	while(c>=48&&c<=57){x=(x<<3)+(x<<1)+(c^48);c=getchar();}return x*f;
}
template<typename T> void out(T x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x^48);
	else out<T>(x/10),putchar((x%10)^48);
}
int n,x[100005][2],minsum=2000000005,idx,a[100005];
long long m,ans,num;
bool vis[100005];
bool cmp(int p,int q){
	return x[p][0]<x[q][0];
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=in<int>(),m=in<long long>();
	for(int i=1;i<=n;i++) x[i][0]=in<int>(),x[i][1]=in<int>(),a[i]=i;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++) if(x[i][0]+x[i][1]<minsum) minsum=x[i][0]+x[i][1],idx=i;
	num=m/minsum*2,m%=minsum;
	if(m>=x[idx][0]) num++,m-=x[idx][0];
	for(int i=1;i<=n;i++){
		if(a[i]==idx) continue;
		if(num==0) break;
		if(x[a[i]][0]<=x[idx][(~num)&1]) m+=x[idx][(~num)&1]-x[a[i]][0],num--,ans++;
		else if(x[a[i]][0]<x[idx][num&1]&&m>=x[a[i]][0]) m-=x[a[i]][0],ans++;
		if(m>=x[idx][num&1]) m-=x[idx][num&1],num++;
	}
	out<long long>(ans+num); 
	return 0;
}
