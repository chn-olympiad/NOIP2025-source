#include <bits/stdc++.h>
using namespace std;
#define ll long long

struct node{
	ll x,y;
}a[110000];

ll n,m;
ll f[1100000];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	for (int i=1;i<=n;i++){
		for (int j=m;j>=0;j--){
			ll num=a[i].x+a[i].y;
			for (int k=j/num;k>=0;k--){
				if (j>=num*k+a[i].x){
					f[j]=max(f[j],f[j-num*k-a[i].x]+k*2+1);
				}
				f[j]=max(f[j],f[j-num*k]+k*2);
			}
		}
	}
	cout<<f[m];
	return 0;
}

