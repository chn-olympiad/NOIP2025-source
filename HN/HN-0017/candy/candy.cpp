#include<bits/stdc++.h>
using namespace std;
const int64_t inf=0x3f3f3f3f3f3f3f3f;
int n,a[100005][2],cc;
int64_t m,mn=inf,ans;
vector<int>vec;
int main(){
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i][0]>>a[i][1],mn=min(mn,int64_t(a[i][0])+a[i][1]);
	for(int i=1;i<=n;i++)
		if(a[i][0]<<1<=mn)
			vec.emplace_back(a[i][0]);
	sort(vec.begin(),vec.end()),ans=m/mn*2;
	for(int x:vec){
		m-=x,cc++;
		if(m<0)
			break;
		ans=max(ans,cc+m/mn*2);
	}
	cout<<ans;
	return 0;
}