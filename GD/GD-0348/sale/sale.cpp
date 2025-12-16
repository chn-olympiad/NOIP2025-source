#include <iostream>
#include <stdio.h>
#include <algorithm>
#include <vector>
using namespace std;
#define int long long

const int MOD=998244353;

int a[5050];
int w[5050];
int xjiabi[5050];
int n,m;
int ans;
int temp[5050];
vector<int> c1;
vector<int> c2;

bool cmp(int x,int y){
	if(xjiabi[x]==xjiabi[y]){
		if(a[x]==a[y])return x<y;
		return a[x]>a[y];
	}
	return xjiabi[x]>xjiabi[y];
}

int qpow(int aa,int xx){
	int ans=1;
	for(int i=1LL<<34;i>0LL;i=i>>1){
		ans=ans*ans%MOD;
		if(xx&i){
			ans=ans*aa%MOD;
		}
	}
	return ans;
}

void dfs(int x=1){
	if(x==n+1){
		sort(temp+1,temp+1+n,cmp);
		int rest=m;
		int wth=0;
		for(int i=1;i<=n;i++){
			int nowc=temp[i];
			if(w[nowc]>rest)continue;
			wth+=a[nowc];
			rest-=w[nowc];
		}
		int correctw=0;
		c1.clear();
		c2.clear();
		for(int i=1;i<=n;i++){
			if(w[i]==1)c1.push_back(a[i]);
			if(w[i]==2)c2.push_back(a[i]);
		}
		sort(c1.begin(),c1.end(),greater<int>());
		sort(c2.begin(),c2.end(),greater<int>());
		int cnt1=c1.size();
		int cnt2=c2.size();
		int s1=0;int s2=0;
		for(int j=0;j<cnt2;j++){
			s2+=c2[j];
			if(2*j+2<=m){
				correctw=max(correctw,s2);
			}
		}
		s1=s2=0;
		for(int i=0;i<cnt1;i++){
			s1+=c1[i];
			if(i+1<=m){
				correctw=max(correctw,s1);
			}
		}
		s1=s2=0;
		for(int i=0;i<cnt1;i++){
			s1+=c1[i];
			s2=0;
			for(int j=0;j<cnt2;j++){
				s2+=c2[j];
				if(i+2*j+1+2<=m){
					correctw=max(correctw,s1+s2);
				}
			}
		}
		if(wth==correctw){
			ans++;
		}
		return;
	}
	//p1
	w[x]=1;
	xjiabi[x]=2*a[x];
	dfs(x+1);
	w[x]=2;
	xjiabi[x]=a[x];
	dfs(x+1);
}

void do_it(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(n<=13){
		for(int i=1;i<=n;i++)temp[i]=i;
		dfs();
		cout<<ans<<endl;
	}
	else{
		cout<<qpow(2,n)<<endl;
	}
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		do_it();
	}
	return 0;
}
