#include<bits/stdc++.h>
using namespace std;
const int N=1e4;
vector<int> a[N];
struct tree{
	int s,flag;
}sum[N];
int S[N];
int ans1;
int b[N];
void Dfs(int x){
	b[x]=1;
	ans1=ans1-1-S[x];
	for(auto e:a[x]){
		Dfs(e);
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int T,i;
	cin>>T;
	while(T--){
		int n,m;
		cin>>n>>m;
		int nn=-1;
		for(i=1;i<=n-1;i++){
			int x;
			cin>>x;
			a[x].push_back(i+1);
			nn=max(nn,x);
		}
//		for(i=1;i<=n;i++){
//			cout<<i<<":";
//			for(auto x:a[i]) cout<<x<<" ";
//			cout<<" \n";
//		}
//		cout<<"S:\n";
		for(i=n;i>=1;i--){
			for(auto x:a[i]){
				if(S[x]==0){
					S[i]+=1;
				}
				else{
					S[i]+=S[x]+1;
				}
			}
		}
		ans1=0;
		for(i=1;i<=n;i++) ans1=ans1+S[i]+1;//,cout<<i<<":"<<S[i]<<endl;
		for(i=1;i<=n;i++){
			int maxn=-1;
			int maxi;
			int sum=0;
			for(auto x:a[i]){
				if(b[x]==1) continue;
				sum++;
				if(maxn<S[x]){
					maxn=S[x];
					maxi=x;
				}
			}
			if(sum>1){
				for(auto x:a[i]){
					if(x!=maxi){
						Dfs(x);
					} 
				}
			}
		}
		//cout<<"sum:\n";
		for(i=n;i>=1;i--){
			int maxn=-1;
			int cnt=-1;
			for(auto x:a[i]){
				cnt=sum[x].s;
				if(sum[x].s==0){
					sum[i].flag=1;
					sum[x].s=++cnt;
					maxn=max(maxn,sum[x].s);
				} 
				else{
					maxn=max(maxn,sum[x].s);
					sum[i].flag=1;
				}
				sum[i].s=maxn+1;
			}
		}
		//for(i=1;i<=n;i++) cout<<i<<":"<<sum[i].s<<" "<<sum[i].flag<<endl;
		int ans=0;
		for(i=1;i<=n;i++){
			if(sum[i].flag==1){
				ans+=sum[i].s+1;
			}
			else{
				if(sum[i].s==0) ans+=1;
			}
		}
		for(i=1;i<=n;i++){
			a[i].clear();
			sum[i].s=0;
			sum[i].flag=0;
			S[i]=0;
			b[i]=0;
		}
		cout<<max(ans,ans1)<<endl;
	}
	return 0;
}

