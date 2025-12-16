#include<bits/stdc++.h>
using namespace std;
long long n,m,ans,check1,cnt=1;
pair<int,int> pi[100005];
pair<int,int> psum[100005];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1; i<=n; i++) {
		cin>>pi[i].first>>pi[i].second;
		psum[i].first=pi[i].first+pi[i].second;
		psum[i].second=pi[i].first;
	}
	sort(pi+1,pi+1+n);
	sort(psum+1,psum+1+n);
	while(m>=0) {
		if(check1==0) {
			m-=pi[1].first;
			ans++;
			if(pi[1].first==psum[1].second and pi[1].second==psum[1].first-psum[1].second) cnt++;
			swap(pi[1].first,pi[1].second);
			int i;
			for(i=2; i<=n; i++) {
				if(pi[i].first>pi[i-1].first or (pi[i].first==pi[i-1].first and pi[i].second>pi[i-1].second)) break;
				swap(pi[i],pi[i-1]);
			}
			if(pi[1].first+pi[i-1].second>=psum[1].first){
				check1=1;
				if((m+pi[i-1].second)/psum[1].first>m/psum[1].first){
					ans--;
					m+=pi[i-1].second;
				}
			}
		}
		else {
			if(cnt%2==1){
				m-=psum[1].second;
				ans++;
				cnt++;
			}
			else{
				m-=psum[1].first-psum[1].second;
				ans++;
				cnt++;
			}
		}
	}
	cout<<ans-1<<endl;
	return 0;
}
