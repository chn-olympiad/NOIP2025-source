#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int maxn=5e4+5,inf=5e9+5;
int a[maxn];
int sum[maxn];
int maxx[maxn];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	int q;
	cin>>q;
	while(q--){//5
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++) maxx[i]=-inf;
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				if(L<=r-l+1&&r-l+1<=R){
//					cout<<"!";
					int now=sum[r]-sum[l-1];
					for(int i=l;i<=r;i++){
						maxx[i]=max(maxx[i],now);
					}
				}
				if(r-l+1>R) break;
			}
		}
		ull ans=0;
		for(int i=1;i<=n;i++){
			ull now2;
			if(maxx[i]<0) now2=maxx[i]*i+(1<<63)+(1<<63);
			else now2=maxx[i]*i;
//			cout<<now2<<endl;
			ans^=now2;
		}
//		for(int i=1;i<=n;i++) cout<<maxx[i]<<" ";
		cout<<ans<<endl;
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
