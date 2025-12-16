#include<bits/stdc++.h>
#define ll long long
using namespace std;
int rd(){int x=0;char ch=getchar();while(!isdigit(ch)) ch=getchar();while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();return x;}
const int N=5e3+10,M=998244353;
int n,m,a[N],w[N],ans;
ll s1[N],s2[N];
vector<int> p1,p2,p;

bool cmp(int x,int y){
	if(a[x]*w[y]==a[y]*w[x]){
		if(a[x]==a[y]) return x<y;
		return a[x]>a[y];
	}
	return a[x]*w[y]>a[y]*w[x];
}

bool ck(){
	for(int i=1;i<n;i++) if(a[i]!=a[i+1]) return 0;
	return 1;
}

void solve(){
	n=rd(),m=rd();
	ans=0;
	for(int i=1;i<=n;i++) a[i]=rd();
	if(m==2*n-1||ck()){
		ans=1;
		for(int i=1;i<=n;i++) ans=ans*2%M;
		printf("%d\n",ans);
		return;
	}
	for(int i=0;i<(1<<n);i++){
		p1.clear(),p2.clear(),p.clear();
		for(int j=1;j<=n;j++){
			w[j]=((i>>j-1)&1)+1;
			p.push_back(j);
			if(w[j]==1) p1.push_back(j);
			else p2.push_back(j);
		}
		sort(p1.begin(),p1.end(),cmp);
		sort(p2.begin(),p2.end(),cmp);
		for(int j=0;j<(int)p1.size();j++) s1[j]=(j?s1[j-1]:0)+a[p1[j]];
		for(int j=0;j<(int)p2.size();j++) s2[j]=(j?s2[j-1]:0)+a[p2[j]];
		int k=min(m/2,(int)p2.size())-1;
		ll tmp=(k>=0?s2[k]:0);
		for(int j=0;j<(int)p1.size();j++){
			int nw=j+1;
			if(nw>m) continue;
			k=min((m-nw)/2,(int)p2.size())-1;
			tmp=max(tmp,s1[j]+(k>=0?s2[k]:0));
		}
		sort(p.begin(),p.end(),cmp);
		int nw=m;
		ll res=0;
		for(int j:p) if(nw>=w[j]) nw-=w[j],res+=a[j];
		ans+=res==tmp;
	}
	printf("%d\n",ans);
}

int main(){
//	system("fc sale3.ans sale.out");
//	return 0;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	rd();
	int t=rd();
	while(t--) solve();	
	return 0;
}
/*
0 1
3 2
1 3 5
 
*/
