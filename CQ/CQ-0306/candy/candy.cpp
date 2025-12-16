#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define lbt(x) (x&(-x))
#define F first
#define S second
#define psb push_back
#define pii pair<int,int>
#define pll pair<ll,ll>
#define lbd lower_bound
#define endl '\n'

/*
.-.-.

.... / . / .-.. / .-.. / ---
..--..

...-.-
*/

const int mx=1e5+5;
int n;
ll m,s,t=1e18,a[mx];

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int x,i=1;i<=n;i++){
		cin>>a[i]>>x;
		t=min(t,a[i]+1ll*x);
	}
	sort(a+1,a+n+1);
	s+=m/t*2ll;
	m%=t;
	for(int i=1;i<=n;i++){
		if(m>=a[i]){
			m-=a[i];
			s++;
			a[i]=0;
		}else if(i<n&&a[i]+a[i+1]<t){
			m+=t-a[i]-a[i+1];
			a[i]=a[i+1]=0;
			i++;
		}
	}
	cout<<s;
	return 0;
}
