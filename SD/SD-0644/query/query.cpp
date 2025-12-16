#include<bits/stdc++.h>
using namespace std;
const int N = 5e4+5;
int a[N];
long long su1[N],su2[N],bans[N][40];
bool vf[40];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	memset(bans,0x80,sizeof(bans));
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int Q;
	cin>>Q;
	for(int i=1;i<=Q;i++){
		int L,r;
		cin>>L>>r;
		unsigned long long ans = 0;
		if(r==L){
			deque<pair<long long,int> > q;
			long long sum = 0;
			for(int j=1;j<=r;j++){
				sum+=a[j];
			}
			q.emplace_back(sum,r);
			for(int j=1;j<=n;j++){
				while(q.front().second<j){
					q.pop_front();
				}
				unsigned long long nowans = q.front().first*j;
				ans^=nowans;
				if(j+r>n){
					continue;
				}
				sum-=a[j];
				sum+=a[j+r];
				while(!q.empty()&&q.back().first<=sum){
					q.pop_back();
				}
				q.emplace_back(sum,j+r);
			}
			cout<<ans<<'\n';
			continue;
		}
		if(r<=32){
			for(int kk=L;kk<=r;kk++){
				if(vf[kk]){
					continue;
				}
				vf[kk] = true;
				deque<pair<long long,int> > q;
				long long sum = 0;
				for(int j=1;j<=kk;j++){
					sum+=a[j];
				}
				q.emplace_back(sum,kk);
				for(int j=1;j<=n;j++){
					while(q.front().second<j){
						q.pop_front();
					}
					bans[j][kk] = max(bans[j][kk],q.front().first);
					if(j+kk>n){
						continue;
					}
					sum-=a[j];
					sum+=a[j+kk];
					while(!q.empty()&&q.back().first<=sum){
						q.pop_back();
					}
					q.emplace_back(sum,j+kk);
				}
			}
			for(int j=1;j<=n;j++){
				long long p = -1e18;
				for(int l=L;l<=r;l++){
					p = max(p,bans[j][l]);
				}
				unsigned long long nowans = p*j;
				ans^=nowans;
			}
			cout<<ans<<'\n';
			continue;
		}
		for(int j=1;j<=n;j++){
			memset(su1,0x80,sizeof(su1));
			memset(su2,0x80,sizeof(su2));
			su1[0] = a[j];
			for(int l=1;l<min(n+1,r);l++){
				su1[l] = su1[l-1]+a[j+l];
			}
			su2[0] = a[j];
			for(int l=1;l<min(j,r);l++){
				su2[l] = su2[l-1]+a[j-l];
			}
			long long nowans = -1e18;
			deque<int> q;
			for(int l=r-1;l>=L;l--){
				while(!q.empty()&&su2[q.back()]<=su2[l]){
					q.pop_back();
				}
				q.push_back(l);
			}
			for(int l=0;l<r;l++){
				if(L-l-1>=0){
					while(!q.empty()&&su2[q.back()]<=su2[L-l-1]){
						q.pop_back();
					}
					q.push_back(L-l-1);
				}
				while(q.front()>r-l-1){
					q.pop_front();
				}
				nowans = max(nowans,su2[q.front()]+su1[l]-a[j]);
//				cout<<"NOW"<<l<<" "<<q.front()<<" "<<su2[q.front()]+su1[l]-a[j]<<endl;
			}
//			cout<<"ANS"<<j<<" "<<nowans<<endl;
			unsigned long long p = nowans*j;
			ans^=p;
//			for(int i=0;i<r;i++){
//				cout<<su1[i]<<' '<<su2[i]<<'\n';
//			}
		}
		cout<<ans<<'\n';
	}
	
	return 0;
}
