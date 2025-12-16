#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+5,inf=0x3f3f3f3f;
ll n,a[N],q,sum[N],k[N];
unsigned long long kans;
int main() {
	freopen("query2.in","r",stdin);
	freopen("query2.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	for(int i=1; i<=n; i++) {
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--) {
		int l,r;
		cin>>l>>r;memset(k,-0x3f,sizeof k);
		for(int i=1; i<=n; i++) {
			for(int j=1; j<=n; j++) {
				for(int g=l; g<=r; g++) {
					if(j>i || j+g-1<i)continue;
					//cout<<"sum:"<<sum[j+g-1]-sum[j-1]<<"\n";
					//cout<<"l:"<<j<<" r:"<<j+g-1<<" "<<l<<"<="<<g<<"<="<<r<<"\n";
					k[i]=max(k[i],sum[j+g-1]-sum[j-1]);
				}
			}
			//cout<<"\n";
		}//cout<<"\n";
		kans=k[1];
		for(ll i=2; i<=n; i++){;
			kans=kans ^ (i*k[i]);
		}
		cout<<kans<<"\n";
	}
	return 0;
}

/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
