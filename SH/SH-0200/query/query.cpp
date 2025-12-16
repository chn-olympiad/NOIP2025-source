#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e4+9;
const unsigned long long Mod=(1<<64)-1;
int n,q;
ll a[N],ans[N]; 
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
//	cout<<Mod<<endl;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	for(int i=1;i<=q;i++){
		for(int i=1;i<=n;i++) ans[i]=-1;
		int l,r;
		cin>>l>>r;
		for(int len=l;len<=r;len++){
			for(int i=1;i<=n;i++){
				ll j=i+len-1,sum=0;
				if(j>n) break;
				for(int k=i;k<=j;k++){
					sum+=a[k];
				}
				for(int k=i;k<=j;k++){
					ans[k]=max(ans[k],sum);
				}
			}
		}
		unsigned long long res=0;
		for(int i=1;i<=n;i++){
			//cout<<num<<endl;
			res=res^((i*ans[i])%Mod);
		}
		cout<<res<<endl;	
	}
	return 0;
}
/*
T4数据结构题
可打暴力 
*/
