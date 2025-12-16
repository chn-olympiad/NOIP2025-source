#include<bits/stdc++.h>
using namespace std;
long long ans,c,t,n,m,a[5009],maxx,jg[5009];
bool cmp(int x,int y){
	return y<x;
}
long long ksm(long long x,long long y){
	long long rte=1;
	while(y){
		if(y&1){
			rte*=x;
			rte%=998244353;
		}
		x=x*x;
		x%=998244353;
		y>>=1;
	}
	return rte;
}
struct murasame{
	long long v;
	long long jg;
	bool operator < (const murasame &aa)const {
		if(jg*aa.v!=aa.jg*v){
			return jg*aa.v<aa.jg*v;
		}
		else return v>aa.v;
	}
}sal[5009],nw[5009];
bool check(){
	for(int i=1;i<=n;++i){
		nw[i]=sal[i];
	}
	sort(nw+1,nw+1+n);
	long long mm=m,min1=21000000000000,min11=21000000000000,max2=0;
	for(int i=1;i<=n;++i){
		if(mm>=nw[i].jg){
			mm-=nw[i].jg;
			if(nw[i].jg==1){
				if(min1!=21000000000000){
					min11=min1;
				}
				min1=min(min1,nw[i].v);
			}
		}
		else {
			if(nw[i].jg==2){
				max2=max(max2,nw[i].v);
			}
		}
	}
	if(mm==0){
		if(!min11)return 1;
		if(min11+min1<max2)return 0;
		return 1;
	}
	if(min1<max2)return 0;
	return 1;
}
void dfs(int cur){
	if(cur==n+1){
		if(check()){
			ans++;
//			cout<<ans<<"*\n";
		}
		return;
	}
	sal[cur].v=a[cur];
	sal[cur].jg=1;
	dfs(cur+1);
	sal[cur].jg=2;
	dfs(cur+1);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==7||c==8||c==9||c==14||c==15)while(t--){
		ans=0,maxx=0;;
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			maxx=max(a[i],maxx);
		}
		sort(a+1,a+n+1,cmp);
		ans+=ksm(2,n);
		int fj=1;
		for(int i=2;i<=n;++i){
			if(a[i]*2<=maxx){
				fj=i;
				break;
			}
		}
		for(int i=2;i<fj;++i){
			ans-=1;
			for(int j=n;j>=fj;--j){
				if(a[j]+a[i]<maxx){
					ans-=ksm(2,n-j);
					ans=(ans+998244353)%998244353;
				}
			}
		}
		cout<<ans<<"\n";
	}
	else if(c==18||c==16)while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		cout<<ksm(2,n)<<"\n";
	}
	else if(c==17)while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		ans=ksm(2,n);
		sort(a+1,a+1+n);
		//if(t==128)for(int i=1;i<=n;++i)cout<<a[i]<<" ";
		for(int i=2;i<=n;++i){
			if(a[i]>a[1]){
				if(a[1]*2>a[i])ans--;
			}
			break;
		}
		//if(a[1]*2<a[2])ans--;
		if(ans<0)ans+=998244353;
		cout<<ans<<"\n";
	}
	else if(c<=6)while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	else {
		cout<<"FAILED";
	}
	return 0;
}

