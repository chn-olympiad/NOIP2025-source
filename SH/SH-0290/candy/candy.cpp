#include <bits/stdc++.h>
using namespace std;
#define int long long
#define For(i,a,b) for(int i=a;i<=b;i++)
#define foR(i,a,b) for(int i=a;i>=b;i--)
#define debug(s) //cout<<s<<'\n'

int n,m,p[2][100006];

int dp[30][1030];
bool gtd[30][1030];
vector<pair<int,int> > ddd;

void dps(){
	gtd[0][0]=true;
	For(dj,1,m){
		For(di,0,(1<<n)-1){
			//debug("start dp "<<di<<", "<<dj);
			dp[dj][di]=dp[dj-1][di];
			gtd[dj][di]=dp[dj-1][di];
			For(pi,1,n){
				if((di&(1<<(pi-1)))){
					if(dj>=p[0][pi]){
						//debug("checking ["<<dj-p[0][pi]<<"]["<<(di-(1<<(pi-1)))<<"]");
						if(!gtd[dj-p[0][pi]][di-(1<<(pi-1))])continue;
						dp[dj][di]=max(dp[dj][di],1+dp[dj-p[0][pi]][di-(1<<(pi-1))]);
						debug("dp["<<dj<<"]["<<di<<"]: "<<dp[dj][di]);
						gtd[dj][di]=true;
					}
				}
				else{
					if(dj>=p[1][pi]){
						//debug("checking ["<<dj-p[1][pi]<<"]["<<(di+(1<<(pi-1)))<<"]");
						if(!gtd[dj-p[1][pi]][di+(1<<(pi-1))])continue;
						dp[dj][di]=max(dp[dj][di],1+dp[dj-p[1][pi]][di+(1<<(pi-1))]);
						gtd[dj][di]=true;
					}
				}
			}
			debug("end dp "<<di<<", "<<dj<<"("<<dp[dj][di]<<")");
		}
	}
	int ms=0;
	For(i,0,1<<n){
		if(dp[m][i]>ms){
			ms=dp[m][i];
		}
	}
	cout<<ms<<'\n';
}
/*
int ddpi(int mnv){
	if(mnv<0){
		return -1;
	}
	int mxl=ddd.size();
	int c=mxl/2;
	int l=0,h=mxl;
	while(h-l>1){
		if(ddd[c].first>mnv){
			h=c;
			c=(c+l)/2;
		}
		if(ddd[c].first==mnv){
			return c;
		}
		if(ddd[c].first<mnv){
			l=c;
			c=(c+h)/2;
		}
	}
	return l;
}

bool ddpr(int p,int v){
	if(ddd[ddpi(p)].second>=v){
		return false;
	}
	if(ddd[ddd.size()-1].first<p){
		ddd.push_back({p,v});
		return true;
	}
	while(ddd[ddd.size()-1].first>p){
		ddd.pop_back();
	}
	ddd.push_back({p,v});
	return true;
}

void ddp(){
	queue<int> q;
	stable_sort(p[0][0],p[0][0]+n);
	ddd.push_back({0,0});
	while(ddd.size()){
		auto i=q.front();
		if(i>=n){
			cout<<ddd[ddpi(n)].second;
			return;
		}
		q.pop();
		For(u,1,n){
			int oi=ddpi(i-p[0][u])+1;
			if(ddpr(ddd[oi].first+u,ddd[oi].second+1)){
				q.push(i);
			}
		}
	}
}*/

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int min=1000000000000000006,minp=0;
	bool xza=true,xzb=true;
	For(i,1,n){
		cin>>p[0][i]>>p[1][i];
		if(p[0][i]+p[1][i]<min){
			min=p[0][i]+p[1][i];
			minp=i;
		}
		if(p[0][i]!=p[1][i]){
			xza=false;
		}
		if(p[0][i]<p[1][i]){
			xzb=false;
		}
	}
	if((n<=10)&&(m<=20)){
		dps();
	}
	if(xza){
		//ddp();
	}
	return 0;
}

