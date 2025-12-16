#include<bits/stdc++.h>
#define int long long
#define fs first
#define sc second
#define sz size()
#define fst ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)

using namespace std;
int n,m;
struct X{
	int a,x,id;
}s[5050];
bool cmp(X aa,X bb){
	if(aa.x==bb.x){
		if(aa.a==bb.a){
			return aa.id<bb.id;
		}return aa.a<bb.a;
	}return aa.x<bb.x;
}int dp[10100];
int ans2;
void dfs(int id,int sum,int mmm){
//	cout<<"213"<<" "<<s[id+1].a<<" "<<s[id+1].x<<" "<<mmm<<endl;
	ans2=max(ans2,sum);
	if(mmm==0||id==n) return ;
	if(s[id+1].a/s[id+1].x<=mmm){
	//	cout<<"wow"<<s[id+1].a<<endl;
		dfs(id+1,sum+s[id+1].a,mmm-s[id+1].a/s[id+1].x);
	}
	dfs(id+1,sum,mmm);
}
signed main(){
	fst;
//	freopen("sale2.in","r",stdin);
//	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		int ans=0,sum1=0,sum2=0;
		for(int i=1;i<=n;i++){
			cin>>s[i].a;
			s[i].id=i;
			s[i].a*=2;
		}for(int i=0;i<(1<<n);i++){
			for(int j=0;j<n;j++){
				if(i&(1<<j)) s[j+1].x=s[j+1].a/2;
				else s[j+1].x=s[j+1].a;
			}sort(s+1,s+n+1,cmp);
			int mm=m;
			for(int j=1;j<=n;j++){
				if(mm>=s[j].a/s[j].x){
					sum1+=s[j].a;
					mm-=s[j].a/s[j].x;
				}if(mm==0) break;
			}ans2=0;
			//cout<<m<<"!!!"<<endl;
			dfs(0,0,m);
		//	cout<<ans2<<" "<<sum1<<endl;
			if(ans2==sum1) ans++;
		}cout<<ans<<endl;
	}
	return 0;
}
//password !noip@Nov29,2025:dream
//10:54 xswl.gang cai qu shangce suo,you ge ge men de shen fen zheng diao keng li le,hai you shi,xiao si wo le.
// wo wan dan le 12:54
