#include<bits/stdc++.h>

using namespace std;

#define file(r) freopen(r".in","r",stdin);freopen(r".out","w",stdout);
//#define for(s,e,i) for(int i=s;i<e;i++)
#define dfor(s,e,i) for(int i=s;i>e;i--)
//#define int long long
//给我写快点
//!noip@Nov29,2025:dream

bitset<8005> bs[8005];
bitset<8005> bs2[8005];
int nw[8005];
int k[8005];
int dw[8005];
int dw2[8005];
bool vi[8005];
bool vi2[8005];

void fs(int o){
	if(vi[o])return;
	vi[o]=true;
	fs(k[o]);
	bs[o]|=bs[k[o]];
	dw[o]=dw[k[o]]+1;
	dw2[k[o]]++;
}

int dc[8005];

bool cmp(int a,int b){
	if(dw[a]!=dw[b])return dw[a]>dw[b];return dw2[a]>dw2[b];
}

signed main(){

	//file("tree")

	int t;
	cin>>t;
	
	while(t--){
		int n,m;
		cin>>n>>m;
		
		memset(bs,0,sizeof(bs));
		memset(bs2,0,sizeof(bs2));
		memset(dw,0,sizeof(dw));	
		memset(dw2,0,sizeof(dw2));	
		memset(k,0,sizeof(k));	
		memset(vi,0,sizeof(vi));
		memset(vi2,0,sizeof(vi2));
		memset(nw,-1,sizeof(nw));
		
		dw[0]=-1;
		bs[1][1]=1;
		
		for(int i=2;i<=n;i++){
			cin>>k[i];
			if(k[i]!=i)dw[k[i]]++;
			bs[i][k[i]]=1;
			bs[i][i]=1;
		}
		
		for(int i=1;i<=n;i++){
			fs(i);
		}
		
		for(int i=1;i<=n;i++){
			dc[i]=i;
		}
		
		sort(dc+1,dc+1+n,cmp);
		
		int v=0;
		
		for(int i=1;i<=n;i++){
			int fv=dc[i];
			//cout<<fv<<endl;
			int mi=INT_MIN,mk=nw[fv],mo=0,mv=INT_MAX;
			int nn=0;
			for(int i=1;i<=n;i++)
				if(bs[fv][i])nn=max(nn,nw[i]);
			while(mk<=nn+1){
				mv=0;
				mk++;
				for(int i=1;i<=n;i++){
					if(bs[fv][i]){
						if(nw[i]+1==mk){
							int l=nw[i]+1;
							mv++;
							while(bs2[i][++l])mv++;
						}
					}
				}
				if(mv>mi){
					mi=mv;
					mo=mk;
				}
			}
			//cout<<fv<<"at the end select"<<mo<<endl;
			for(int i=1;i<=n;i++){
				if(bs[fv][i]){
					bs2[i][mo]=true;
					while(bs2[i][++nw[i]]);
					nw[i]--;
				}
			}
		}
		
		int ans=0;
		
		for(int i=1;i<=n;i++){
			ans+=nw[i]+1;
		}
		
		cout<<ans<<endl;
	}

	return 0;
}
/*
1
13 12
1 1 3 4 5 5 7 7 9 9 6 12
*/
