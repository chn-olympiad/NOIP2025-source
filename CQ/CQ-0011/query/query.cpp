#include<bits/stdc++.h>
#define int long long
#define uint unsigned long long
#define pii pair<int,int>
#define fi first
#define se second
#define For(i,a,b) for(int i=a;i<=b;++i)
#define Rof(i,a,b) for(int i=a;i>=b;--i)
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
using namespace std;
const int N=1e6+5,base=999983,Mod=998244353;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){f=(ch=='-'?-f:f);ch=getchar();}
	while(isdigit(ch)){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
}
void print(uint x){
	if(x/10)print(x/10);
	putchar(x%10+'0');
}bool SSS;
int n;
int a[N];
int qzh[N];
int stmx[50004][21];
int stmn[50004][21];
int lg[N];
inline int MX(int l,int r){
	return (qzh[l]<qzh[r]?r:l);
}
inline int MN(int l,int r){
	return (qzh[l]<qzh[r]?l:r);
}
inline int calcmx(int l,int r){
	int k=lg[r-l+1];
	return MX(stmx[l][k],stmx[r-(1<<k)+1][k]);
}
inline int calcmn(int l,int r){
	int k=lg[r-l+1];
	return MN(stmn[l][k],stmn[r-(1<<k)+1][k]);
}
map<pii,uint>MP;
vector<int>add[N],del[N];
int sta[N];
int sums[32][32][50004];
int ql[N],qr[N];
bool TTT;
signed main(){
//	cout<<(&SSS-&TTT)/1024/1024<<"Mib"<<endl;
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	lg[0]=-1;
	For(i,1,N-5) lg[i]=lg[i/2]+1;
	n=read();
	For(i,1,n) a[i]=read(),qzh[i]=qzh[i-1]+a[i];
	For(i,0,n) stmn[i][0]=i;
	For(i,0,n) stmx[i][0]=i;
	For(j,1,20){
		For(i,0,n-(1<<j)+1){
			stmn[i][j]=MN(stmn[i][j-1],stmn[i+(1<<(j-1))][j-1]);
			stmx[i][j]=MX(stmx[i][j-1],stmx[i+(1<<(j-1))][j-1]);
		}
	}
	int Q=read();
	bool flag=0;
	For(T,1,Q) ql[T]=read(),qr[T]=read();
	For(T,1,Q) if(qr[T]>32) flag=1;
	if(!flag){
		
	For(t,1,32){
		int LL=t,RR=t;
		For(i,1,n)add[i].clear(),del[i].clear();
		int hd=1,tl=0;
		For(i,LL,RR){
			while(hd<=tl&&qzh[sta[tl]]<qzh[i]) tl--;;
			sta[++tl]=i;
			add[1].push_back(qzh[i]);
			del[i+1].push_back(qzh[i]);
		} 
		For(l,1,n){
			int L=l+LL,R=l+RR;
			while(hd<=tl&&sta[hd]<L) hd++;
			int pp=R+1;
			if(R<=n){
				while(hd<=tl&&qzh[sta[tl]]<qzh[R]) tl--;
				sta[++tl]=R;
			}
			if(hd<=tl)For(i,hd,tl){
				add[l+1].push_back(qzh[sta[i]]-qzh[l]);
				del[sta[i]+1].push_back(qzh[sta[i]]-qzh[l]);
			}
		}
		priority_queue<int>Ad,Dl;
		For(i,1,n){
			for(auto v:add[i]) Ad.push(v);
			for(auto v:del[i])Dl.push(v);
			while(!Dl.empty()&&Ad.top()==Dl.top())Ad.pop(),Dl.pop();
			sums[LL-1][RR-1][i]=Ad.top();
		}
	}
	For(L,0,31)For(R,L+1,31)For(i,1,n){
		sums[L][R][i]=max(sums[L][R][i],sums[L][R-1][i]);
	}
	}
	For(T,1,Q){
		int LL=ql[T],RR=qr[T];
		int hd=1,tl=0;
		if(MP.count({LL,RR})){
			print(MP[{LL,RR}]);puts("");
			continue;
		}
		if(!flag&&n>3000){
			uint ans=0;
			For(i,1,n){
				ans=(ans^(uint)i*sums[LL-1][RR-1][i]);
			}
			print(ans);puts("");
			continue;
		}
		if(n<=3000){
			
			For(i,1,n)add[i].clear(),del[i].clear();
			For(i,LL,RR){
				while(hd<=tl&&qzh[sta[tl]]<qzh[i]) tl--;;
				sta[++tl]=i;
				add[1].push_back(qzh[i]);
				del[i+1].push_back(qzh[i]);
			} 
			For(l,1,n){
				int L=l+LL,R=l+RR;
				while(hd<=tl&&sta[hd]<L) hd++;
				int pp=R+1;
				if(R<=n){
					while(hd<=tl&&qzh[sta[tl]]<qzh[R]) tl--;
					sta[++tl]=R;
				}
				if(hd<=tl)For(i,hd,tl){
					add[l+1].push_back(qzh[sta[i]]-qzh[l]);
					del[sta[i]+1].push_back(qzh[sta[i]]-qzh[l]);
				}
			}
			priority_queue<int>Ad,Dl;
			uint ans=0;
			For(i,1,n){
				for(auto v:add[i]) Ad.push(v);
				for(auto v:del[i])Dl.push(v);
				while(!Dl.empty()&&Ad.top()==Dl.top())Ad.pop(),Dl.pop();
				ans=(ans^(uint)i*Ad.top());
	//			cout<<Ad.top()<<" ";
			}
			print(ans);puts("");
			MP[{LL,RR}]=ans;
			continue;
		}
		
			For(i,0,n+1)add[i].clear(),del[i].clear();
		For(i,0,n){
			int L=i+LL,R=i+RR;
			R=min(R,n);
			if(L>R) continue;
			int p=calcmx(L,R);
			add[i+1].push_back(qzh[p]-qzh[i]);
			del[p+1].push_back(qzh[p]-qzh[i]);
			For(j,1,4){
				if(p==R) break;
				p=calcmx(p+1,R);
				add[i+1].push_back(qzh[p]-qzh[i]);
				del[p+1].push_back(qzh[p]-qzh[i]);
			}
		} 
		Rof(i,n,0){
			int L=i-RR,R=i-LL;
			L=max(L,0ll);
			if(L>R) continue;
			
			int p=calcmn(L,R);
			add[p+1].push_back(qzh[i]-qzh[p]);
			del[i+1].push_back(qzh[i]-qzh[p]);
			For(j,1,4){
				if(p==R) break;
				p=calcmn(p+1,R);
				add[p+1].push_back(qzh[i]-qzh[p]);
				del[i+1].push_back(qzh[i]-qzh[p]);
			}
			
		}
		priority_queue<int>Ad,Dl;
		uint ans=0;
		For(i,1,n){
			for(auto v:add[i]) Ad.push(v);
			for(auto v:del[i])Dl.push(v);
			while(!Dl.empty()&&Ad.top()==Dl.top())Ad.pop(),Dl.pop();
			ans=(ans^(uint)i*Ad.top());
//			cout<<Ad.top()<<" ";
		}MP[{LL,RR}]=ans;
		print(ans);puts("");
	}
	return 0;
}

