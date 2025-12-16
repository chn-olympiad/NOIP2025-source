/*
5 5
483903342 335678433 251607302 241951671 241951671 

5=2*2+1

5
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5011,mod=998244353;
int C,T,n,m,ans;
struct dat{
	int num,w;
}a[N],b[N];
bool cmpc(dat xx,dat yy){
	if(xx.num*yy.w==yy.num*xx.w) return xx.num>yy.num;
	return xx.num*yy.w>yy.num*xx.w;
}
int nxt[N];
bool vis[N];
void check(){
	for(int i=1;i<=n;i++) b[i]=a[i];
	sort(b+1,b+n+1,cmpc);
	int sum=0,nowm=m;
	for(int i=1;i<=n;i++){
		if(nowm>=b[i].w) nowm-=b[i].w,sum+=b[i].num;
	}
	priority_queue<int> pq;
	nowm=m;
	int rsum=sum;
	sum=0;
	memset(vis,0,sizeof(vis));
	for(int i=1;i<=n;i++){
		if(b[i].w==1||nowm<=1) continue;
//		cout<<"i"<<i<<" "<<b[i].num<<endl;
		nowm-=2;
		pq.push(-b[i].num);
		sum+=b[i].num;
	}
	int lst=0;
	for(int i=n;i>=1;i--){
		if(b[i].w==1){
			nxt[i]=lst;
			lst=i;
		}
	}
//	cout<<"sum="<<sum<<endl;
	for(int i=1;i<=n;i++){
		if(b[i].w==1&&vis[i]==0){
//			cout<<"i="<<i<<" "<<nxt[i]<<" "<<-pq.top()<<endl;
			if(nowm>=1) {
				sum+=b[i].num;
				nowm-=1;
			}
			else if(!pq.empty()&&b[i].num+b[nxt[i]].num>-pq.top()){
				sum+=pq.top();
				pq.pop();
				sum+=b[i].num+b[nxt[i]].num;
				vis[nxt[i]]=1;
			}
		}
	}
	if(rsum==sum) ans++;
	else{
		for(int i=1;i<=n;i++) cout<<b[i].w<<" "<<b[i].num<<endl;
		cout<<rsum<<" "<<sum<<endl;
		cout<<endl;
	}
}
void dfs(int x){
	if(x==n+1){
	//	cout<<x<<endl;
		check();
		return ;
	}
	for(int i=1;i<=2;i++){
		a[x].w=i;
		dfs(x+1);
	}
}
int two[5011];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	two[0]=1;
	for(int i=1;i<=5000;i++) two[i]=two[i-1]*2%mod;
	for(int TT=1;TT<=T;TT++){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].num;
		}
		sort(a+1,a+n+1,cmpc);
		//cout<<"C="<<C<<endl;
		if(C==16||C==18){
			cout<<two[n]<<endl;
			continue;
		}
		a[n+1].num=0;
		if(C==7||C==8||C==9||C==14||C==15){
			int cnt=0;
			for(int i=2;i<=n;i++){
				for(int j=i+1;j<=n+1;j++){
					if(a[i].num+a[j].num<a[1].num&&a[i].num*2>a[1].num){
					//	cout<<i<<" "<<j<<endl; 
						cnt=(cnt+two[max(0ll,n-j)])%mod;
					}
				}
			}
			cout<<(two[n]-cnt+mod)%mod<<endl;
			continue;
		}
		
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	//	if(TT==23){
	//		cout<<n<<" "<<m<<endl;
	//		for(int i=1;i<=n;i++) cout<<a[i].num<<" ";
	//		cout<<endl;
	//		return 0;
	//	}
		//return 0;
	}
}
/*
0 1
5 2
676802128 382078106 338401064 314526137 67551969

0 1
3 4
67 82 1329

*/
