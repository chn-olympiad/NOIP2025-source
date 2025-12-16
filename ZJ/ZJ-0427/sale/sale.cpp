#include<bits/stdc++.h>
using namespace std;
const int N=5010;
const int M=500000000;
const int mod=998244353;
const int inf=0x7fffffff;
struct node{
	int p;
	int val;
} ds[N],d[N];
int e,t;
int n,m,a[N],cc[N];
long long ans=0,p[N];
long long C[1010][1010];
void init(){
	p[0]=1;
	for(int i=1;i<=5000;i++){
		p[i]=(p[i-1]*2)%mod;
	}
}
long long c(int x,int y){
	if(C[x][y]>0) return C[x][y];
	if(y>(x-y)) y=x-y;
	long long srt=1;
	for(int i=1;i<=y;i++){
		int j=(x-i+1);
		srt=srt*j/i;
		srt=srt%mod;
	}
	C[x][y]=srt;
	return srt;
}
bool cmp(int x,int y){
	return x<y;
}
bool cmp2(node x,node y){
	double xx=a[x.p]*(1.0)/x.val;
	double yy=a[y.p]*(1.0)/y.val;
	if(xx==yy) return a[x.p]>a[y.p];
	return xx>yy;
}
bool secA(){
	for(int i=2;i<=n;i++){
		if(a[i]!=a[1]) return 0;
	}
	return 1;
}
bool secB(){
	for(int i=1;i<=n;i++){
		if(a[i]<=M){
			return 0;
		}
	}
	return true;
}
void dfs(int pos){
	if(pos==n+1){
		memset(cc,0,sizeof(cc));
		int minn=inf,s1=0,f=0,cnt=0,w=m;
		for(int i=1;i<=n;i++) d[i]=ds[i];
		sort(d+1,d+n+1,cmp2);
		for(int i=1;i<=n;i++){
//			if(w==0) break;
			if(w>=d[i].val){
				if(d[i].val==1){
					cc[++s1]=a[d[i].p];
					minn=min(minn,a[d[i].p]);
				} 
				w-=d[i].val;
//				cnt+=a[d[i].p];			
			}
			else if(d[i].val==2){
				f=max(f,a[d[i].p]);
			} 		
		}
		if(w==1) {
			if(f>minn) return ;
		}
		if(w==0&&s1>=2){
			sort(cc+1,cc+s1+1,cmp);
			if(cc[1]+cc[2]<f) return ;
		}
		ans=(ans+1)%mod;
//		cout<<"FU\n";
		return ;
	}
	ds[pos].p=pos;
	ds[pos].val=1;
	dfs(pos+1);
	ds[pos].val=2;
	ds[pos].p=pos;
	dfs(pos+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	init();
	cin>>e>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}	
		sort(a+1,a+n+1,cmp);
		if(secA()){
			cout<<p[n]<<'\n';
			continue;
		}
		//Section B
		if(secB()){
			for(int s1=1;s1<=n;s1++){
				if(s1>=m||(s1<m&&(m-s1)%2==0)){
					ans=(ans+c(n,s1))%mod;
					
				}
				else if((m-s1)%2==1){
					long long cnt=0;
					int ss1=s1-1,ss2=(m-s1)/2;
					for(int i=1;i<=n;i++){
						if((n-i)<=(ss1+ss2+1))
						for(int j=i+1;j<=n;j++){
							if(n-j>(ss2+ss1)) continue;
							else if(n-j<=ss2){
								continue;
								cnt=(c(n-j,ss2)%mod*c(n-i-(ss2+1),ss1)%mod+cnt)%mod;
							}
							else if((n-j)>ss2){
								cnt=(c(n-j,ss2)*c((n-i-ss1-ss2-1),(n-j-ss2-ss1))%mod+cnt)%mod;
							}
							cnt=(c(n-j,ss2)%mod*c(n-i-(ss2+1),ss1)%mod+cnt)%mod;
						}
					}
					ans=(ans+c(n,s1)-cnt)%mod;
				}
			}	
			cout<<ans<<'\n';
			continue;
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	
	return 0;
}
/*
0 1
7 4
900000000
550000000
600000000
650000000
700000000
750000000
800000000
*/
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
/*
0 1
3 2
1 3 5

6
*/
//I have a dream that one day I can AK NOIP.
