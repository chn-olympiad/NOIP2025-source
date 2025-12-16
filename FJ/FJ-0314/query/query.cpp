#include<bits/stdc++.h>//liujunxi1001
#define T4 rp++
using namespace std;
const int N=5e4+10;
int n,q;
unsigned long long ans=0;
long long a[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
//	for(int i=1;i<=n;i++) cout<<a[i]<<" ";
//	cout<<endl;
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			long long k=-1e18-7;
			for(int j=1;j<=n;j++){
				if(j-i+1>L) continue;
				else for(int z=j+L-1<i?i:j+L-1;z<=n&&z<=j+R-1;z++) k=a[z]-a[j-1]>k?a[z]-a[j-1]:k;
			}
//			cout<<k<<" ";
			ans=ans^(unsigned long long)(i*(unsigned long long)k);
		}
		cout<<ans<<endl;
		ans=0;
	}
	return 0;
}//感觉我要飞起来
//预期得分 5 

