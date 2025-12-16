#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8005],q[8005][8005],r[801][8005],h[8005],x[8005],z[8005],su,mi;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int sb=1;sb<=t;sb++){
		cin>>n>>m;
		q[1][0]=0;
		z[1]=0;
		su=0;
		for(int i=2;i<=n;i++){
			z[i]=0;
			q[i][0]=0;
			cin>>p[i];
			q[p[i]][0]++;
			q[p[i]][q[p[i]][0]]=i;
		}
		h[1]=0;
		r[0][0]=1;
		r[0][1]=1;
		for(int i=1;i<=m;i++){
			r[i][0]=0;
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=q[i][0];j++){
				h[q[i][j]]=h[i]+1;
				r[h[i]+1][0]++;
				r[h[i]+1][r[h[i]+1][0]]=q[i][j];
			}
		}
		for(int i=m;i>=0;i--){
			for(int j=1;j<=r[i][0];j++){
				if(q[r[i][j]][0]==0){
					x[r[i][j]]=z[p[r[i][j]]];
					z[p[r[i][j]]]++;
					if(x[r[i][j]]==0)
						su++;
				}
				else{
					mi=x[q[r[i][j]][1]];
					for(int k=2;k<=q[r[i][j]][0];k++){
						if(x[q[r[i][j]][k]]>mi)mi=x[q[r[i][j]][k]];
					}
					x[r[i][j]]=mi+1;
					su+=x[r[i][j]]+1;
				}
			}
		}
		cout<<su<<endl;
	}
	return 0;
}
