#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define us unsigned
using namespace std;
const int BUF=1<<20;
char buf[BUF],*p1=buf,*p2=buf;
inline char gc(){
	if(p1==p2)p2=(p1=buf)+fread(buf,1,BUF,stdin);
	return p1==p2?EOF:*p1++;
}
template<class T=int>
T read(T&&x=0){
	x=0;int fg=1;
	char c=gc();
	while(!isdigit(c))fg-=(c=='-')<<1,c=gc();
	while(isdigit(c))x=(x<<1)+(x<<3)+(c^48),c=gc();
	return x*=fg;
}
int a[50005];
ll sa[50005];
int ql[2005],qr[2005];
ll as1[50005];
ll st[50005][25],da[50005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n=read();
	for(int i=1;i<=n;i++)sa[i]=sa[i-1]+read(a[i]);
	int q=read(),mr=0;
	for(int i=1;i<=q;i++)read(ql[i]),mr=max(mr,read(qr[i]));
//	for(int i=1;i<=n;i++)cout<<sa[i]<<' ';cout<<endl;
	if(q<=50||mr<=32){
		for(int i=1;i<=q;i++){
			for(int j=1;j<=n;j++)as1[j]=-1e9;
			for(int j=1;j+ql[i]-1<=n;j++){
				vector<int>pa;
				pa.push_back(j+ql[i]-1);
				for(int k=j+ql[i];k<=min(n,j+qr[i]-1);k++){
					while(pa.size()&&sa[k]>sa[pa.back()])pa.pop_back();
					pa.push_back(k);
				}
				for(auto it=pa.begin();it!=pa.end();it++){
					int st=(it==pa.begin()?j:*prev(it)+1);
					for(int k=st;k<=*it;k++)
						as1[k]=max(as1[k],sa[*it]-sa[j-1]);
				}
			}
			us ll res=0;
			for(int i=1;i<=n;i++)res^=((us ll)(i)*(us ll)(as1[i]));
			cout<<res<<endl; 
		}
	}
	else{
		int fg=1;
		for(int i=1;i<=q;i++)fg&=(ql[i]==qr[i]);
		if(fg){
			for(int i=1;i<=q;i++){
				for(int j=1;j+ql[i]-1<=n;j++)
					st[j][0]=sa[j+ql[i]-1]-sa[j-1];
				for(int j=1;j<=__lg(n-ql[i]+1);j++)
				for(int k=1;k+(1<<j)-1<=n-ql[i]+1;k++)
					st[k][j]=max(st[k][j-1],st[k+(1<<j-1)][j-1]);
				us ll res=0;
				for(int j=1;j<=n;j++){
					int l=max(1,j-ql[i]+1);
					int r=min(j,n-ql[i]+1);
					int len=__lg(r-l+1);
					us ll ass=max(st[l][len]
						,st[r-(1<<len)+1][len]);
					res^=ass*(us ll)j;
				}
				cout<<res<<endl;
			}
		}
	}
} 
/*
5
12 4 -8 7 -10
3
1 1
2 2
3 3
*/
