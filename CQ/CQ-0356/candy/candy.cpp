#include <bits/stdc++.h>
using namespace std;
const int MAXN=1e5+5;
int n,num,mint;
long long m,ans;
struct l{
	int a,b;
}s[MAXN];
bool cmp(l a,l b){
	return a.a<b.a;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    mint=INT_MAX;
    for(int i=1;i<=n;i++){
    	cin>>s[i].a>>s[i].b;
    	if(s[i].a+s[i].b<mint){
    		mint=s[i].a+s[i].b;
    		num=i;
		}
	}
	sort(s+1,s+n+1,cmp);
	for(int i=1;i<=n+1;i++){
		ans=max(ans,i-1+m/mint*2);
		m-=s[i].a;
	}
	cout<<ans;
	return 0;
}

