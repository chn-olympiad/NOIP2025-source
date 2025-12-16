#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
struct node{
	int a;
	int id;
}data[5005];
int n,m,c,t;
bool cmp(node x,node y){
	return x.a>y.a||(x.a==y.a&&x.id<y.id);
}
int qpow(int num,int x,int tem){
	if(x==0) return 1;
	if(x==1) return num*tem%mod;
	if(x%2) tem=tem*num%mod;
	return qpow(num*num%mod,x/2,tem);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while (t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>data[i].a;
			data[i].id=i;
		}
		sort(data+1,data+n+1,cmp);
		int ans=0;
		if(m==2){
			int cnt=0;
			if(data[1].a/2.0>data[2].a) cout<<qpow(2,n-1,1)<<endl;
			else{
				for(int i=2;i<=n;i++){
					for(int j=i+1,j<=n;j++){
						if(data[i].a+data[j].a>data[1].a) cnt++;
					}
				}
				cout<<qpow(2,n-cnt-1,1)<<endl;
			}
			continue;
		}
//		if(m<=n){
			for(int i=m/2;i<=m;i++){
				if(i*2<m){
					ans++;
					continue;
				}
				for(int j=i-(i*2-m);j<=i;j++){
					for(int k=i+1;k<=n;k++){
						if(data[k].a<data[j].a/2.0||(data[k].a==data[j].a/2.0&&data[j].id<data[k].id)){
							ans+=qpow(2,n-k+1+j-i+i*2-m,1)-1;
//							cout<<k<<' '<<ans<<endl;
							break;
						}
//						cout<<k<<' '<<ans<<endl;
					}
					ans++;
				}
			}
			cout<<ans<<endl;
//			continue;
//		}
//		
//		for(int i=m/2;i<=n;i++){
//			for(int j=m/2;j<=i;j++){
//				for(int k=i+1;k<=n;k++){
//					if(data[k].a<data[j].a/2.0||(data[k].a==data[j].a/2.0&&data[j].id<data[k].id))
//						ans+=qpow(2,n-k+j-m/2,1)*((i-j)%2? 3:1);
//				}
//			}
//		}
//		cout<<ans<<endl;
	}
	return 0;
}
