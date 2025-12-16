#include<bits/stdc++.h>
using std::cin;using std::cout;
using std::min;using std::max;
typedef long long ll;
const int INF=0x3f3f3f3f;
const int N=1e5+10;
namespace zyh{
	struct ccf{int x,y;}xld[N];
	bool cmp(ccf pre,ccf nxt){return pre.x<nxt.x;}
	struct noi{int x,y,z;}ztl[N];
	bool vst[N];
	bool cmpp(ccf pre,ccf nxt){
		if(pre.x==nxt.x) return pre.y<nxt.y;
		else return pre.x<nxt.x;
	}
	int n,minn=2e9;
	ll m,ans;
	bool flag=1;
	ll f[1005][10005][2];//0Å¼1Ææ 
	signed lqr(){
		std::ios::sync_with_stdio(0);
		cin.tie(0),cout.tie(0);
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>xld[i].x>>xld[i].y;
		for(int i=1;i<=n;i++){
			if(xld[i].x!=xld[i].y){
				flag=0;
				break;
			}
		}
		if(flag){
			for(int i=1;i<=n;i++) minn=min(minn,xld[i].x);
			cout<<m/minn;
			return 0;
		}
		if(n<=1e3&&m<=1e4){
			memset(f,0x80,sizeof(f));
			f[0][0][0]=0;
			for(int i=1;i<=n;i++){
				for(int j=0;j<=m;j++){
					f[i][j][0]=max(f[i-1][j][0],f[i-1][j][1]);
					if(j>=xld[i].x) f[i][j][1]=f[i][j-xld[i].x][0]+1;
					if(j>=xld[i].y) f[i][j][0]=max(f[i][j][0],f[i][j-xld[i].y][1]+1);	
//					cout<<i<<' '<<j<<" 0: "<<f[i][j][0]<<'\n';
//					cout<<i<<' '<<j<<" 1: "<<f[i][j][1]<<'\n';
					ans=max(ans,max(f[i][j][0],f[i][j][1]));
				}
			}
			cout<<ans;
			return 0;
		}
		flag=1;
		for(int i=1;i<=n;i++){
			if(xld[i].x<xld[i].y){
				flag=0;
				break;
			}
		}
		if(flag){
			for(int i=1;i<=n;i++) minn=min(minn,xld[i].x+xld[i].y);
			ans=(m/minn)*2,m%=minn;
			std::sort(xld+1,xld+n+1,cmp);
			for(int i=1;i<=n;i++){
				if(m<xld[i].x) break;
				m-=xld[i].x,ans++;
			}
			cout<<ans;
			return 0;
		}
//		for(int i=1;i<=n;i++){
//			ztl[i*3]={xld[i].x+xld[i].y,0,i};
//			ztl[i*3-1]={xld[i].x*2,1,i};
//			ztl[i*3-2]={xld[i].y*2,2,i};
//		}
//		std::sort(ztl+1,ztl+3*n+1,cmp);
//		for(int i=1;i<=2*n;i++){
//			if(m<ztl[i].x) break;
//			if(!ztl[i].y){
//				ans+=(m/ztl[i].x)*2;
//				m%=ztl[i].x;
//			}else if(xld[i].y==1){
//				ans++;
//				m-=ztl[i].x;
//				vst[xld[i].z]=1;
//			}else if(){
//				
//			}
//		}
//		cout<<m<<'\n'; 
//		cout<<ans;
		return 0;
	}
}
using std::string;
void file_io(string str){
	string s1=str+".in",s2=str+".out";
	freopen(s1.c_str(),"r",stdin);
	freopen(s2.c_str(),"w",stdout);
}
signed main(){//80pts
	file_io("candy");
	return zyh::lqr();
}
