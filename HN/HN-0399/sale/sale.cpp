#include<bits/stdc++.h>
// #define int long long
#define endl "\n"
using namespace std;
int C,T,n,m,ans,a[5005];
bool w[5005];
bool cmp(pair<bool,int> x,pair<bool,int> y){
	double xx=x.second,yy=y.second;
	if(x.first) xx/=2;
	if(y.first) yy/=2;
	if(xx!=yy) return xx>yy;
	else return x.second>y.second;
}
void Dfs(int i){
	if(i>n){
		vector<pair<bool,int> > v;
		for(int i=1;i<=n;i++){
			v.push_back(make_pair(w[i],a[i]));
		}
		sort(v.begin(),v.end(),cmp);
		int M=m;
		for(int i=0;i<v.size();i++){
			if(v[i].first){
				if(M>=2) M-=2;
				else if(M==1){
					if(i==0) break;
					int P=-1;
					for(int j=i-1;j>=0;j--){
						if(!v[j].first){
							P=v[j].second;
							break;
						}
					}
					if(P==-1) return;
					if(P>=v[i].second) return;
					for(int j=i+1;j<v.size();j++){
						if(!v[j].first&&v[j].second+P>=v[i].second){
							return;
						}
					}
					// cout<<P<<endl;
					// for(int j=0;j<v.size();j++){
					// 	cout<<"("<<v[j].first<<")"<<v[j].second<<endl;
					// }
					// cout<<endl;
					ans++;
					break;
				}
				else break;
			}
			else{
				if(M>=1) M--;
				else break;
			}
		}
		return;
	}
	for(int j=0;j<2;j++){
		w[i]=j;
		Dfs(i+1);
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		Dfs(1);
		cout<<pow(2,n)-ans<<endl;
	}
	return 0;
}