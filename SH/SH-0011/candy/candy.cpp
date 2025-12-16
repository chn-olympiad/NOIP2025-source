#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n,a[N],b[N];
long long m,ans;

void solve(){
	cin>>n>>m;int mi=2e9;
	for(int i=1;i<=n;i++)
		cin>>a[i]>>b[i],mi=min(mi,a[i]+b[i]);
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++){
		if(m<0)break;
		ans=max(ans,(m/mi)*2+i),m-=a[i+1];
	}cout<<ans<<"\n";
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int T=1;while(T--)solve();
}