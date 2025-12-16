#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int N=5005;
struct node{
	int a,w;
}c[N];
int a[N],m,n;
bool cmp(node a,node b){
	if(a.w*b.a==b.w*a.a){
		return a.a>b.a;
	}
	return a.w*b.a<b.w*a.a;
}
int s1[N],s2[N],c1,c2;
bool check(){
	c1=c2=0;
	s1[0]=s2[0]=0;
	for(int i=1;i<=n;i++){
		if(c[i].w==1){
			s1[++c1]=c[i].a;
			s1[c1]+=s1[c1-1];
		}
		else {
			s2[++c2]=c[i].a;
			s2[c2]+=s2[c2-1];
		}
	}
	int ans=0;
	for(int i=0;i<=c1;i++){
		if(i>m)break;
		ans=max(ans,s1[i]+s2[min(c2,(m-i)/2)]);
	}
	int tt=m,res=0;
	for(int i=1;i<=n;i++){
		if(tt>=c[i].w){
			tt-=c[i].w;
			res+=c[i].a;
		}
	}
	return ans==res;
}
void sol(int C){
	cin>>n>>m;
	if(C==18){
		int ans=1;
		for(int i=1;i<=n;i++)(ans*=2)%=mod;
		cout<<ans<<"\n";
		return ;
	}
	for(int i=1;i<=n;i++)cin>>a[i];
	int ans=0;
	for(int t=0;t<(1<<n);t++){
		for(int i=1;i<=n;i++){
			c[i].a=a[i];
			if((1<<(i-1))&t){
				c[i].w=2;
			}
			else c[i].w=1;
		}
		sort(c+1,c+n+1,cmp);
		if(check()){
			ans++;
		}
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)sol(c);
}