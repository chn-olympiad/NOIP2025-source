#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef pair<int,int> PII;
PII p[100010];
bool cmp(PII l,PII r){
	return l.first+l.second<r.first+r.second;
}
bool cmp2(PII l,PII r){
	return l.first<r.first;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0)->sync_with_stdio(0);
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		p[i]={x,y};
	}
	sort(p+1,p+1+n,cmp);
	int sum=m/(p[1].first+p[1].second);
	int tot=p[1].first+p[1].second;
	int tt=p[1].first;
	int tt2=p[1].second;
	p[1].first=tt2;
	p[1].second=tt;
	bool f=1;
	m-=sum*(p[1].first+p[1].second);
	sum*=2;
	sort(p+1,p+1+n,cmp2);
	int ans=sum;
	for(int i=1;i<=n;i++){
		if(m-p[i].first<0){
			if(f and m+tt2-p[i].first>=0){
				ans--;
				m+=tt2;
				f=0;
			}
			else if(!f and m+tt-p[i].first>=0){
				ans--;
				m+=tt;
				f=1; 
			}
		}
		if(m-p[i].first>=0) m-=p[i].first,ans++;
		else break;
	}
	cout<<ans;
	return 0;
}
