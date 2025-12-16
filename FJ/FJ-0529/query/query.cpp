#include<bits/stdc++.h>
using namespace std;
int n,q;
int a[100001];
long long qzh[100001];
auto k=0ull;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	freopen("query2.in","r",stdin);
//	freopen("query.ans","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		qzh[i]=a[i]+qzh[i-1];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		int L,R;
		cin>>L>>R;
		k=0;
		for(int j=1;j<=n;j++){
			long long maxh=-1e18;
			for(int c=L;c<=R;c++){
				for(int l=j-c+1;l<=j;l++){
					int r=l+c-1;
					if(l<1||r>n){
						continue;
					}
					maxh=max(maxh,qzh[r]-qzh[l-1]);
				}
			}
			k^=1ull*(j*maxh);
//			cout<<j<<":"<<1ull*(j*maxh)<<"\n";
		}
		cout<<k<<"\n";
	}
	return 0;
}
//11:45 kaishi
//12:32 jieshu
