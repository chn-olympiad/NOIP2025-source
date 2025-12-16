#include<bits/stdc++.h>
#define int long long int 
using namespace std;
const int N=5e4+10;
const int M=1e4+10;
int n,a[N],q,l[M],r[M],pre[N],quan[N];
unsigned long long mo=1;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
//	mo=1;
//	for(int i=1;i<=64;i++) mo=mo*2;
//	cout<<mo<<endl;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
		quan[i]=-1e18;
	} 
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l[i]>>r[i];
		for(int j=1;j<=n;j++){
			for(int k=l[i];k<=r[i];k++){
				for(int l=j-k+1;l<=j+k-1;l++){
					if(l<1||l>n) continue;
					quan[j]=max(pre[l+k-1]-pre[l-1],quan[j]);
				}
			}
		}
//		for(int j=1;j<=n;j++){
//			cout<<quan[j]<<" ";
//		}
//		cout<<"\n";
		int num=0;
		for(int j=1;j<=n;j++){
			if(j==1) num=j*quan[j];
			else{
				int shu=j*quan[j];
				num=num^shu;
			}
//			cout<<num<<" "<<quan[j]<<" "<<" "<<"\n";
		}
		if(num>=0) cout<<num<<"\n";
		else{
			cout<<(unsigned long long)num<<"\n";
		}
		for(int j=1;j<=n;j++) quan[j]=-1e18;
	}
	
}
