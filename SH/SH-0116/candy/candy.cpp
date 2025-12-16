#include<bits/stdc++.h>
using namespace std;
const int N=200010;
long long n,m;
long long xx[N],yy[N];
vector<long long> Nums1,Nums2;
long long summ[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	Nums1.clear();Nums2.clear();
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>xx[i]>>yy[i];
		Nums1.push_back(xx[i]);
		Nums2.push_back(xx[i]+yy[i]);
	}
	sort(Nums1.begin(),Nums1.end());
	sort(Nums2.begin(),Nums2.end());
	long long tmp=Nums2[0];
	for(int i=1;i<=n;i++) summ[i]=summ[i-1]+Nums1[i-1];
	long long ans=0;
	for(int i=0;i<=n;i++) if(summ[i]<=m) ans=max(ans,i+2*((m-summ[i])/tmp));
	cout<<ans<<endl;
	cout<<flush;
	return 0;
} 
