#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,a[50005],c[50005],l,r,ft[50005],bns[50005],kn[5005][5005],pre[50005],nxt[50005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		c[i]==c[i-1]+a[i];
	}
	cin>>q;
	for(int i=0;i<q;i++){
		cin>>l>>r;
		for(int ii=1;ii<=n;ii++)
			bns[ii]=LONG_LONG_MIN;
		for(int j=l;j<=r;j++){
			for(int k=1;k<=n-j+1;k++)
				ft[i]=c[k+j]-c[k-1];
			signed len=sqrt(n);
			signed qq=n-j+1;
			for(signed y=1/len;y<=qq/len;y++){
				for(signed w=max(y*len,1);w<=min(qq,y*len+len-1);w++){
					kn[y][y]=max(kn[y][y],ft[w]);
					pre[w]=kn[y][y];
				}
				int tmp=LONG_LONG_MIN;
				for(signed w=min(qq,y*len+len-1);w>=max(y*len,1);w--){
					tmp=max(tmp,ft[w]);
					nxt[w]=tmp;
				}
				for(signed w=y-1;w>=1/len;w--)
					kn[w][y]=max(kn[w][w],kn[w+1][y]);
			}
			for(int ii=1;ii<=n;ii++){
				int lll=ii,rrr=ii+j-1,cns=LONG_LONG_MIN;
				if(lll/len!=rrr/len){
					cns=max(nxt[lll],max(pre[rrr],kn[lll/len+1][rrr/len-1]));
				}
				else{
					for(int jj=lll;jj<=rrr;jj++)
						cns=max(cns,ft[jj]);
				}
				bns[i]=max(bns[i],cns);
			}
		}
		unsigned int ttt=0;
		for(int i=1;i<=n;i++)
			ttt=ttt^(i*bns[i]);
		cout<<ttt<<'\n';
	}
	return 0;
}