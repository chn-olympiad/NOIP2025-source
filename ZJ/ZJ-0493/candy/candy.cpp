#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+5;
ll n,m,a[3][N],b[N],t,u,mn=INT_MAX,ans1,ans2;
bool f;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>a[0][i]>>a[1][i];
		a[2][i]=a[0][i]+a[1][i];
		if(a[2][i]<mn){
			u=i;
			mn=a[2][i];
		}
	}
	ans1+=m/(a[2][u])*2;
	m%=a[2][u];
	while(m>0){
//		cout<<"||||||";
		ll minn=INT_MAX;
		if(!f){
			for(ll i=1;i<=n;i++){
				if(a[b[i]][i]<minn){
					t=i;
					minn=a[b[i]][i];
				}
				if(a[b[i]][i]==minn){
					if(a[2][t]>a[2][i]){
						t=i;
						minn=a[b[i]][i];
					}
				}
			}
			m-=a[b[t]][t];
			if(m<0){
				break;
			}
			ans1++;
//			cout<<t<<" ";
			b[t]++;
			b[t]%=2;
		}
	}
	cout<<max(ans1,ans2);
	return 0;
}
