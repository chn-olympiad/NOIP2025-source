#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=-1e18;
const int N=5e4+5;
ll s[N],mx[20][N];
int n,q,a[N],r[N],lg[N];stack<int> p;
int t[N];ll wl[N],wr[N];
int adl[N],adr[N];int cde[N];
int pl[N],el,pr[N],sr,er;ll al[N];

ll gmx(int x,int y){
	int z=lg[y-x+1];
	return max(mx[z][x],mx[z][y-(1<<z)+1]);
}

void solve(){
    cin>>n;s[0]=0;
	for(int i=1;i<=n;i++)
		cin>>a[i],s[i]=s[i-1]+a[i],mx[0][i]=s[i];
	for(int i=1;i<=18;i++)
		for(int j=0;j+(1<<i)-1<=n;j++)
			mx[i][j]=max(mx[i-1][j],mx[i-1][j+(1<<(i-1))]);
	for(int i=2;i<=n+1;i++)lg[i]=lg[i>>1]+1;
	s[n+1]=-1e18;p.push(n+1);
	for(int i=n;i>=0;i--){
		while(s[p.top()]>s[i])p.pop();
		r[i]=p.top();p.push(i);assert(r[i]>i);
	}
	cin>>q;int lx,rx,pt,ed,lst,prl;
	for(int o=1;o<=q;o++){//cerr<<"now: "<<o<<"\n";
		cin>>lx>>rx;lst=-1;
		for(int i=0;i<=n+1;i++)
			wl[i]=wr[i]=inf,t[i]=-1,adl[i]=adr[i]=-1,cde[i]=0;
		for(int i=1;i<=n;i++){
			if(i-rx-1>=0){
				//cerr<<i-rx-1<<" "<<t[i-rx-1]<<" "<<i-1<<"\n";
				if(t[i-rx-1]>=0)
					//cerr<<i-rx-1<<" "<<r[i-rx-1]-1<<" "<<t[i-rx-1]<<" "<<i-1<<" "<<gmx(t[i-rx-1],i-1)-s[i-rx-1]<<"\n",
					wl[i-rx-1]=gmx(t[i-rx-1],i-1)-s[i-rx-1],cde[r[i-rx-1]]++,t[i-rx-1]=-1;
				pt=i-rx;ed=r[i-rx-1];prl=-1;
				while(pt!=ed&&pt<=i-lx-1)//cerr<<pt<<"\n",
					t[pt]=i,prl=pt,pt=r[pt];
				if(lst==i-rx-1){lst=prl;if(prl>=0)t[lst]=-1;}//cerr<<"prl: "<<lst<<"\n";
			}if(i-lx>=0){
				if(lst>=0&&s[lst]>=s[i-lx]){
					t[lst]=i,lst=i-lx;//cerr<<"t: "<<lst<<"\n";
				}else if(lst==-1)lst=i-lx;
				wr[i]=s[i]-s[lst];
				//cerr<<lst+1<<" "<<i<<" "<<wr[i]<<"\n";
				if(adl[lst+1]==-1)adl[lst+1]=adr[lst+1]=i;
				else assert(adr[lst+1]==i-1),adr[lst+1]=i;
			}//cerr<<lst<<"\n";
			//for(int j=0;j<=n;j++)cerr<<t[j]<<" ";cerr<<"\n";
		}for(int i=n-rx;i<=n;i++)
			if(t[i]>=0)//cerr<<i<<" "<<r[i]-1<<" "<<t[i]<<" "<<n<<"\n",
				wl[i]=gmx(t[i],n)-s[i],cde[r[i]]++,t[i]=-1;
		el=0;sr=1,er=0;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			el-=cde[i-1];
			if(wl[i-1]!=inf)
				el++,pl[el]=i,al[el]=max((el>1?al[el-1]:inf),wl[i-1]);
			while(sr<=er&&pr[sr]<i)sr++;
			if(adl[i]>=0){
			for(int j=adl[i];j<=adr[i];j++){
				while(sr<=er&&wr[pr[er]]<=wr[j])er--;
				er++;pr[er]=j;
			}
			}
			// cerr<<el<<" "<<al[el]<<" "<<sr<<" "<<er<<" "<<wr[pr[sr]]<<"\n";
			// cout<<max(el?al[el]:inf,sr<=er?wr[pr[sr]]:inf)<<"\n";
			ans^=max(el?al[el]:inf,sr<=er?wr[pr[sr]]:inf)*i;
		}cout<<ans<<"\n";
	}
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int T=1;while(T--)solve();
}