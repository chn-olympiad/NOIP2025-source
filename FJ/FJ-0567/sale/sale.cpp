#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353; 
int qmi(int a,int b){
	if(b==0)if(a)return 1;else return 0;
	int res=1;
	while(b){
		if(b&1)res*=a,res%=mod;
		a*=a;
		a%=mod;
		b>>=1;
	}
	return res;
}
struct node{
	int val,id,bf;
};
int c,t;
void solve(){
	int n,m;
	cin>>n>>m;
	vector<int> a(n+1);
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(c==18)cout<<qmi(2,n)<<"\n";
	if(c>=7&&c<=9){
		sort(a.begin()+1,a.end(),[&](int a,int b){
			return a>b;	
		});
		int ans=0;
		if(m==2){
			ans=qmi(2,n-2);
			if(a[1]/2>=a[2]){
				ans=qmi(2,n);
			}else{
				ans=max(ans,qmi(2,n-1));
			}
		}else if(m==1){
			if(a[1]/2>=a[2]){
				ans=qmi(2,n);
			}else{
				ans=qmi(2,n-1);
			}
		}else {cout<<0<<"\n";return ;}
		cout<<ans<<"\n";
	}
	if(c==14||c==15){
		int ans=0;
		sort(a.begin()+1,a.end(),[&](int a,int b){
			return a>b;	
		});
		if(m==2){
			ans=qmi(2,n-2);
			if(a[1]/2>=a[2])
				ans=qmi(2,n);
			else
				ans=max(ans,qmi(2,n-1));
		}else if(m==1){
			if(a[1]/2>=a[2]){
				ans=qmi(2,n);
			}else{
				ans=qmi(2,n-1);
			}
		}
		else {cout<<0<<"\n";return ;}
		cout<<ans<<"\n";
	}
//	}
//	sort(a.begin()+1,a.end(),[&](int a,int b){
//			return a>b;	
//		});
//	int sum=0;
//	for(int i=1;i<=n;i++){
//		
//	}
//	vector<int> tmp(n+1);
//	for(int i=1;i<=n;i++){
//		fill(tmp.begin()+1,tmp.begin()+i+1,1);
////		unordered_map<vector<int> ,int> mp;
//		map<int,int> mmp;
//		int ansss=0;
//		do{
////			if(mp[tmp])break;
//			vector<node> tttmp(n+1); 
//			for(int i=1;i<=n;i++){
//				tttmp[i].val=a[i]*((tmp[i]==0)+1);
//				tttmp[i].id=i;
//				tttmp[i].bf=a[i];
//			}
//			sort(tttmp.begin()+1,tttmp.end(),[&](node a,node b){
//				if(a.val==b.val)
//					if(a.bf==b.bf)return a.id<b.id;
//					return a.bf>b.bf;
//				return a.val>b.val;
//			});
//			int mm=m;
//			int it=1,ans=0;
//			while(mm>=0&&it<=n){
//				mm-=tmp[it]+1;
//				ans+=tttmp[it].bf;
//				it++;
//			}
//			if(ans>)
//		} while(prev_permutation(tmp.begin()+1,tmp.begin()+1+n));
//		fill(tmp.begin(),tmp.end(),0);
//		pair<int,int> as=*mmp.rbegin();
//		cout<<as.second<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}	
} 
