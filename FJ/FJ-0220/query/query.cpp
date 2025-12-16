#include<bits/stdc++.h>
#define ll long long
using namespace std;
void read(int &x){int f=1;x=0;char c=getchar();while(c>'9'||c<'0'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}x=x*f;}
const int N=5e4+5;
const unsigned ll inf=-1;
bool bg;
int n,a[N];
ll pre[N];
int q;
int minpo[N*2][17];
struct ask{
	int l,r;
}z[1060];
ll tmp[N][68][7];
bool ed;
int main(){
//	cerr<<(&bg-&ed)/1024.0/1024.0<<endl;
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(int i=1;i<=n;i++){
		read(a[i]);pre[i]=pre[i-1]+a[i];
	}
	read(q);
	int maxx=0;
	for(int i=1;i<=q;i++){
		read(z[i].l);read(z[i].r);
		maxx=max(maxx,z[i].r);
	}
	if(maxx<=32){
		memset(tmp,-0x3f,sizeof(tmp));
		for(int len=1;len<=32;len++){
			for(int r=len;r<=n;r++){
				int l=r-len+1;
				ll w=pre[r]-pre[l-1];
				for(int j=l;j<=r;j++){
					tmp[j][len][0]=max(tmp[j][len][0],w);
				}
			}
		}
		for(int i=1;i<=n;i++){
			for(int k=1;k<=6;k++){
				for(int j=1;j<=32;j++){
					tmp[i][j][k]=max(tmp[i][j][k-1],tmp[i][j+(1<<(k-1))][k-1]);
				}
			}
		} 
		for(int x=1;x<=q;x++){
			int l=z[x].l,r=z[x].r;
			int d=r-l+1;d=log2(d);
			unsigned ll ans=0;
			for(int i=1;i<=n;i++){
				ll w=max(tmp[i][l][d],tmp[i][r-(1<<d)+1][d]);
//				cout<<w<<' ';
				if(w<0){
					ans=ans^((unsigned ll)i*(inf+w+1)); 
				}else{
					ans=ans^((unsigned ll)i*(unsigned ll)w);
				}
			}
			cout<<ans<<'\n';
		}
	}else{
		for(int i=0;i<=n;i++)minpo[i][0]=i;
		for(int j=1;j<=16;j++){
			for(int i=0;i<=n;i++){
				if(pre[minpo[i][j-1]]>pre[minpo[i+(1<<(j-1))][j-1]]){
					minpo[i][j]=minpo[i+(1<<(j-1))][j-1];
				}else{
					minpo[i][j]=minpo[i][j-1];
				}
			}
		}
//		return 0; 
//		cout<<114514;
		for(int x=1;x<=q;x++){
			int l=z[x].l,r=z[x].r;
			unsigned ll ans=0;
			for(ll i=1;i<=n;i++){
				ll w=-6e9;
				for(ll j=max((ll)l,i);j<=n&&(j-i+1)<=r;j++){
					int qr=min(j-l+1,i),ql=max((ll)1,j-r+1);
//					cout<<i<<' '<<j<<' '<<ql<<' '<<qr<<endl;
					ql--;qr--;
					int d=qr-ql+1;d=log2(d);
					w=max(w,pre[j]-min(pre[minpo[ql][d]],pre[minpo[qr-(1<<d)+1][d]]));
//					cout<<w<<endl;
				}
//				cout<<w<<' '; 
				if(w<0){
					ans=ans^((unsigned ll)i*(inf+w+1)); 
				}else{
					ans=ans^((unsigned ll)i*(unsigned ll)w);
				}
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}

