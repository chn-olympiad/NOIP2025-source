#include"bits/stdc++.h"
using namespace std;
const int maxn = 5e4+10;
const int Lgn = 16;
const long long Inf = 1e18;
int n,q,a[maxn],Lg[maxn],Lb[Lgn+1],Rb[Lgn+1];
long long s[maxn],Mn[Lgn+1][maxn],Mx[Lgn+1][maxn];
long long Ans[maxn],Pc[Lgn+1][Lgn+1][maxn],Tg[maxn];
inline long long GMn(int l,int r){
	int k=Lg[r-l+1];
	return min(Mn[k][l],Mn[k][r-(1<<k)+1]);
}
inline long long GMx(int l,int r){
	int k=Lg[r-l+1];
	return max(Mx[k][l],Mx[k][r-(1<<k)+1]);
}
struct Node{long long v,p;}Q[maxn];
int Hd,Tl;
void DMaxChange(int l,int r){
	//Guranteed l+l>r;
	for(int i=1;i+l-1<=n;i++){
		Tg[i]=max(-s[i-1]+GMx(i+l-1,min(n,i+r-1)),-GMn(max(0,i-r+l-1),i-1)+s[i+l-1]);
	}
	for(int i=n-l+2;i<=n;i++)Tg[i]=-Inf;
	Hd=1,Tl=0;
	for(int i=1;i<=n;i++){
		if(Hd<=Tl&&Q[Hd].p<i-l+1)Hd++;
		while(Hd<=Tl&&Q[Tl].v<=Tg[i])Tl--;
		Q[++Tl]={Tg[i],i};
		Ans[i]=max(Ans[i],Q[Hd].v);
	}
}
int main(){
	//system("fc query8.ans query.out");
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
	for(int i=0;i<=n;i++)Mn[0][i]=Mx[0][i]=s[i];
	for(int j=1;j<=Lgn;j++)
		for(int i=0;i+(1<<j)-1<=n;i++){
			Mn[j][i]=min(Mn[j-1][i],Mn[j-1][i+(1<<(j-1))]);
			Mx[j][i]=max(Mx[j-1][i],Mx[j-1][i+(1<<(j-1))]);
		}
	for(int i=2;i<=n;i++)Lg[i]=Lg[i>>1]+1;
	for(int i=0;i<=Lgn;i++)
		Lb[i]=(i==0?1:(1<<(i-1))+1),Rb[i]=min(n,1<<i);
	for(int l=0;l<=Lgn;l++){
		for(int i=1;i<=n;i++)Ans[i]=-Inf;
		for(int r=l;r<=Lgn;r++){
			if(Lb[r]>Rb[r])continue;
			DMaxChange(Lb[r],Rb[r]);
			for(int i=1;i<=n;i++)
				Pc[l][r][i]=Ans[i];
		}
	}
	cin>>q;
	for(int _=1,l,r;_<=q;_++){
		cin>>l>>r;
		for(int i=1;i<=n;i++)
			Ans[i]=-Inf;
		int L=Lgn,R=0;
		for(int i=0;i<=Lgn;i++){
			if(Lb[i]>Rb[i])continue;
			if(l<Lb[i]&&Rb[i]<r)
				L=min(L,i),R=max(R,i);
		}
		if(l+l>r){
			DMaxChange(l,r);
		}else{
			if(L<=R){
				for(int i=1;i<=n;i++)
					Ans[i]=Pc[L][R][i];	
			}
			for(int i=0;i<=Lgn;i++){
				if(Lb[i]>Rb[i])continue;
				if(l>Rb[i]||r<Lb[i])continue;
				if(L<=i&&i<=R)continue;
				DMaxChange(max(l,Lb[i]),min(r,Rb[i]));	
			} 
		}
		unsigned long long __=0;
		for(int i=1;i<=n;i++){
			unsigned long long A=Ans[i];
			A*=i,__^=A; 
		}
		cout<<__<<'\n';
	}
}
