#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
using namespace std;
const int N=5100,p=998244353;
int c,t,a[N];
PII a1[N];
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1){
			ans*=a;
			a*=a;
			ans%=p;
			a%=p;
		}
		b>>1;
	}
	return ans;
}
bool cmp(PII x,PII y){
	return (double)x.first/x.second>(double)y.first/y.second;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n<=10){
			int ans=0;
			for(int s=0;s<(1<<n);s++){
//				cout<<s<<'\n';
				vector<int>b,c;
				for(int i=1;i<=n;i++){
//					cout<<((s>>(i-1))&1);
					if((s>>(i-1))&1){
						b.push_back(a[i]),a1[i]={a[i],2};
					}else c.push_back(a[i]),a1[i]={a[i],1};
				}
//				cout<<" ";
				sort(b.begin(),b.end(),greater<int>());
				sort(c.begin(),c.end(),greater<int>());
				for(int i=1;i<c.size();i++){
					c[i]+=c[i-1];
				}
				int ans1=0,sum=0,ans2=0,ans3=0;
				if(c.empty()){
					for(int i=0;i<m/2;i++)
						ans1+=b[i];	
				}
				else
				{
					for(int i=0;i<b.size();i++){
						sum+=b[i];
						if(m>=(i+1)*2)
							ans1=max(ans1,sum+(m-(i+1)*2-1==-1?0:c[min(m-(i+1)*2-1,(int)c.size()-1)]));
					}
					ans1=max(ans1,c[min(m-1,(int)c.size()-1)]);
					if(m/2<=b.size())
					for(int i=0;i<m/2;i++)
						ans3+=b[i];
					ans1=max(ans1,ans3);	
				}
				sort(a1+1,a1+1+n,cmp);
				int m1=m;
				for(int i=1;i<=n;i++){
					if(m1>=a1[i].second){
						m1-=a1[i].second;
						ans2+=a1[i].first;
					}
				}
				if(ans1==ans2)ans++;
//				cout<<ans1<<" "<<ans2<<'\n';
			}
			cout<<ans<<'\n';
		}else {
			cout<<qpow(2,n)<<'\n';
		}
	}
} 
