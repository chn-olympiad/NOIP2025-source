#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=100005,M=1e18+5;
int n,m,a[N],b[N];
int f[10000005];
inline int maxof(int x,int y){
	int rtn=0;
	rtn=y/(a[x]+b[x])*2;
	rtn+=(y-rtn/2*(a[x]+b[x])>=a[x]);
	return rtn;
}
int maxc(int x,int y){
	int rtn=0,tmp=maxof(x,y);
	if(tmp%2==0) rtn=tmp/2*(a[x]+b[x]);
	else rtn=tmp/2*(a[x]+b[x])+a[x];
	return rtn;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i) scanf("%lld%lld",a+i,b+i);
	//O(nm^2),45pts
	if(n<=100&&m<=100){
		for(int i=1,p;i<=n;++i){
			for(int j=m,k;j>=0;--j){
				p=0; k=1;
				for(int flag=1;flag;++k){
					if(k%2==1){
						if(j>=(k/2+1)*a[i]+(k/2)*b[i]){
							if(f[j-(k/2+1)*a[i]-(k/2)*b[i]]+k>=f[j]) p=k;
							f[j]=max(f[j],f[j-(k/2+1)*a[i]-(k/2)*b[i]]+k);
						}
						else break;
					}
					else{
						if(j>=(k/2)*a[i]+(k/2)*b[i]){
							if(f[j-(k/2+1)*a[i]-(k/2)*b[i]]+k>f[j]) p=k;
							f[j]=max(f[j],f[j-(k/2)*a[i]-(k/2)*b[i]]+k);
						}
						else break;
					}
				}
			}
		}
		cout<<f[m];
		return 0;
	}
	//O(nm),65pts
	else{
		for(int i=1;i<=n;++i){
			for(int j=m;j>=0;--j){
				if(j==0){
					f[j]=0; continue;
				}
				f[j]=max(f[j],f[j-maxc(i,j)]+maxof(i,j));  //²»ÄÃ,ÄÃ1,ÄÃmax,ÄÃmax-1 
				if(j>=a[i]) f[j]=max(f[j],f[j-a[i]]+1);
				if(j>=a[i]+b[i]) f[j]=max(f[j],f[j-a[i]-b[i]]+2);
				if(maxof(i,j)%2==0&&maxof(i,j)>0)
					f[j]=max(f[j],f[j-maxc(i,j)+b[i]]+maxof(i,j)-1);
				else if(maxof(i,j)>0)
					f[j]=max(f[j],f[j-maxc(i,j)+a[i]]+maxof(i,j)-1);
				if(j>=a[i]+b[i]) f[j]=max(f[j],f[j-maxc(i,j)+a[i]+b[i]]+maxof(i,j)-2);
			} 
		} 
		cout<<f[m];
		return 0;
	}
	return 0;
}
