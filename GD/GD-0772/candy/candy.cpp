#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
const int N=1e5+5,maxn=1e18+5;
int n,m,id,num=maxn,ans,tnt;
int a[N],b[N];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>a[i]>>b[i];
		if(a[i]+b[i]<num){
			id=i;
			num=a[i]+b[i];
		}
	}
	ans=tnt=m/num*2;
	m%=num;
	sort(a+1,a+1+n);
	for(int i=1;i<=n;++i){
		if(m<a[i]){
			int p=(a[i]-m)/num;
			if((a[i]-m)%num){
				p++;
			}
			tnt-=p*2;
			m+=p*num;
		}
		if(tnt<=0){
			break;
		}
		m-=a[i];
		tnt++;
		ans=max(ans,tnt);
	}
	cout<<ans<<endl;
	return 0;
} 
