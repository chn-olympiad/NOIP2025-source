#include<bits/stdc++.h>
using std::cin;using std::cout;
using std::min;using std::max;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+10;
namespace zyh{
//	int a[N];
	ll st[N][16];
	int lg2[N];
	ll ask(int x,int y){return max(st[x][lg2[y-x+1]],st[y-(1<<lg2[y-x+1])+1][lg2[y-x+1]]);}
	int n,q;
	signed lqr(){
		std::ios::sync_with_stdio(0);
		cin.tie(0),cout.tie(0);
		cin>>n;
		lg2[0]=-1;
		for(int i=1;i<=n;i++){
//			cin>>a[i];
			cin>>st[i][0];
			st[i][0]+=st[i-1][0];
			lg2[i]=lg2[i/2]+1;
		}
		for(int j=1;j<=lg2[n];j++){
			for(int i=1;i+(1<<j)<=n+1;i++){
				st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
			//	cout<<st[i][j]<<' ';
			}
			//cout<<'\n';
		}
//		for(int i=1;i<=n;i++){
//			for(int j=i;j<=n;j++){
//				cout<<i<<' '<<j<<": "<<ask(i,j)<<'\n';
//			}
//		}
//		for(int i=1;i<=n;i++) cout<<st[i][0]<<' ';
//		cout<<'\n';
		cin>>q;
		while(q--){
			int l,r;
			cin>>l>>r;
			ull sum=0;
			for(int i=1;i<=n;i++){
				ll tmp=-1e18;
				//cout<<i<<":\n";
				for(int j=max(0,i-r);j<=min(i-1,n-l);j++){
					tmp=max(tmp,ask(max(j+l,i),min(j+r,n))-st[j][0]);
					//cout<<max(j+l,i)<<' '<<min(j+r,n)<<' '<<ask(max(j+l,i),min(j+r,n))<<' '<<st[j][0]<<'\n';
				}
				//cout<<'\n';
				sum^=ull(i)*ull(tmp);
//				cout<<tmp<<' ';
			}			
//			cout<<'\n';
			cout<<sum<<'\n';
		}
		return 0;
	}
}
using std::string;
void file_io(string str){
	string s1=str+".in",s2=str+".out";
	freopen(s1.c_str(),"r",stdin);
	freopen(s2.c_str(),"w",stdout);
}
signed main(){
	file_io("query");
	return zyh::lqr();
}
