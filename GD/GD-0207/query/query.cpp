#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef pair<int,int> PII;
const int N=5e4+5,Q=1030;

int n,a[2*N];
LL s[2*N];
LL ans[N];
int q[N],hh,tt=-1;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	int qqq,ll,rr;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int i=n+1;i<=2*n;i++) s[i]=s[i-1]+a[i];
	cin>>qqq;
	while(qqq--){
		cin>>ll>>rr;
		for(int i=1;i<=n;i++) ans[i]=-100000000000;
//		cout<<ll<<" "<<rr<<endl;
		while(ll<=rr){
			hh=0,tt=-1;
			LL ss=0;
			for(int i=ll;i<=n;i++){
				while(hh<=tt&&q[hh]<i-ll+1) hh++;
				while(hh<=tt&&s[q[tt]]-s[q[tt]-ll]<=s[i]-s[i-ll]) tt--;
				q[++tt]=i;
				ans[i-ll+1]=max(ans[i-ll+1],s[q[hh]]-s[q[hh]-ll]);
			}
			for(int i=n-ll+1;i<=n;i++){
				ans[i]=max(ans[i],s[q[hh]]-s[q[hh]-ll]);
				while(q[hh]<i) hh++;
			}
			ll++;
		}
		unsigned long long res=0;
		for(int i=1;i<=n;i++){
			res^=(unsigned long long)(ans[i]*i);
		}
		cout<<res<<endl;
	}
	return 0;
} 
