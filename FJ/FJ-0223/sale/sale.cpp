#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,s1,s2,ans;
struct candy{
	int a,x,mai,id;
	double xjb;
}tg[5005],tgg[5005];
bool cmp(candy a,candy b){
	return a.xjb>b.xjb||a.xjb==b.xjb&&a.a>b.a||a.xjb==b.xjb&&a.a==b.a&&a.id<b.id;
}
bool cmp2(candy a,candy b){
	return a.a<b.a;
}
void dfs2(int k){
	if(k>n){
		int s=0,ss=0;
		for(int i=1;i<=n;i++){
			if(tg[i].mai){
				s+=tg[i].x;
				if(s>m)return;
				ss+=tg[i].a;
			}
		}
		s1=max(s1,ss);
		return;
	}
	tg[k].mai=1;
	dfs2(k+1);
	tg[k].mai=0;
	dfs2(k+1);
}
void dfs(int k){
	if(k>n){
		for(int i=1;i<=n;i++)tgg[i]=tg[i];
		s1=0;s2=0;
		dfs2(1);
		int s=0;
		for(int i=1;i<=n;i++)tg[i].xjb=tg[i].a*1.0/tg[i].x;
		sort(tg+1,tg+n+1,cmp);
		for(int i=1;i<=n;i++)
			if(s+tg[i].x<=m){
				s+=tg[i].x;
				s2+=tg[i].a;
			}
		if(s1<=s2)ans++;
		for(int i=1;i<=n;i++)tg[i]=tgg[i];
		return;
	}
	tg[k].x=1;
	dfs(k+1);
	tg[k].x=2;
	dfs(k+1);
	tg[k].x=0;
}
long long ksm(long long a,long long x){
	if(x==1)return a%998244353;
	if(x%2)return a*ksm(a*a%998244353,x>>1)%998244353;
	return ksm(a*a%998244353,x>>1)%998244353;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>tg[i].a;
			tg[i].id=i;
		}
		if(c<=5){
			dfs(1);
			cout<<ans<<'\n';
			continue;
		}
		if(c==16){
			cout<<ksm(2,n)<<'\n';
			continue;
		}
		if(c==17){
			ans=(int)ksm(2,n);
			sort(tg+1,tg+n+1,cmp2);
			if(tg[1].a<tg[2].a&&tg[1].a*2>tg[2].a)ans--;
			cout<<ans<<'\n';
			continue;
		}
		cout<<ksm(2,n)<<'\n';
	}
	return 0;
}
