#include<bits/stdc++.h>
#define for1(i,a,b) for(int (i)=(a);i<=(b);i++)
#define for2(i,a,b) for(int (i)=(a);i<(b);i++)
#define for3(i,a,b) for(int (i)=(a);i>=(b);i--)
#define for4(i,a) for(int (i):(a))
#define ll long long
#define ull unsigned long long
//#define int long long
#define puba push_back
#define pii pair<int,int>
#define mem(a,b) memset((a),(b),sizeof(a))
using namespace std;
const int N=5e4+5;
int n,T,ql[N],qr[N],q[N],tl,tr;
ll b[255][N],c[N],d[N],sum[N],ans[N],a[N],id[N],bl[255],br[255];
void solve(int i){
	tl=1,tr=0;
	for1(j,1,n-i+1) c[j]=sum[j+i-1]-sum[j-1];
	for1(j,n-i+2,n) c[j]=-1e16;
	for1(j,1,n){
		while(tl<=tr&&c[q[tr]]<=c[j]) tr--;
		while(tl<=tr&&j-q[tl]>=i) tl++;
		q[++tr]=j;
		d[j]=c[q[tl]];
//		cout<<tl<<" "<<tr<<"\n";
//		for1(k,tl,tr) cout<<q[k]<<" ";cout<<"\n";
//		cout<<"______\n";
	}
}
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for1(i,1,n){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	
	int maxx=0;
	cin>>T;
	for1(i,1,T){
		cin>>ql[i]>>qr[i];
		maxx=max(maxx,qr[i]);
	}
	M=sqrt(maxx)+1;
	
	for1(i,1,maxx) id[i]=i/M;
	bl[0]=0;
	br[0]=M-1;
	for1(i,1,id[maxx]){
		bl[i]=br[i-1]+1;
		br[i]=br[i-1]+M;
	}
	br[id[maxx]]=maxx;

	mem(b,-0x3f);
	for1(i,1,maxx){
		solve(i);
		for1(j,1,n)
			b[id[i]][j]=max(b[id[i]][j],d[j]);
	}
	
	for1(Q,1,T){
		int l=ql[Q],r=qr[Q];
		
		int li=id[l],ri=id[r];
		for1(i,1,n) ans[i]=-1e16;
		
		if(li==ri){
			for1(i,l,r){
				solve(i);
				for1(j,1,n) ans[j]=max(ans[j],d[j]);
			}
			ull res=0;
			for1(i,1,n) res^=((ull)i*(ull)ans[i]);
			cout<<res<<"\n";
//			for1(i,1,n) cout<<ans[i]<<" ";cout<<"\n";
			continue;
		}
//		cout<<l<<" "<<br[li]<<"\n";
		for1(i,l,br[li]){
			solve(i);
			for1(j,1,n) ans[j]=max(ans[j],d[j]);
//			cout<<i<"\n";
//			for1(j,1,n) cout<<ans[j]<<" ";cout<<"\n";
		}
//		cout<<bl[ri]<<" "<<r<<"\n";
		for1(i,bl[ri],r){	
			solve(i);
			for1(j,1,n) ans[j]=max(ans[j],d[j]);
//			cout<<i<"\n";
//			for1(j,1,n) cout<<ans[j]<<" ";cout<<"\n";
		}
//		cout<<bl[li+1]<<" "<<br[ri-1]<<"\n";
		for1(i,li+1,ri-1){
			for1(j,1,n) ans[j]=max(ans[j],b[i][j]);
		}
		ull res=0;
		for1(i,1,n) res^=((ull)i*(ull)ans[i]);
		cout<<res<<"\n";
//		for1(i,1,n) cout<<ans[i]<<" ";cout<<"\n";
	}
	
	return 0;
}/*
8
3 1 -4 1 -5 9 -2 6
1
3 8

116

*/
