#include<bits/stdc++.h>
using namespace std;

int n;
int q;
int a[50010],sum[50010];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	
	cin>>q;
	while(q--){
		long long ans=0;
		int l,r;cin>>l>>r;
		for(int i=1;i<=n;i++){
			int k=-500010;
			for(int len=l;len<=r;len++){
				for(int left=i-len+1;left<=i;left++){
					if(left<1) continue;
					int r=left+len-1;
					if(r>n) break;
					k=max(k,sum[r]-sum[left-1]);
				}
			}
			ans^=(i*k);
		}
		cout<<(unsigned long long)ans<<"\n";
	}
	return 0;
}
