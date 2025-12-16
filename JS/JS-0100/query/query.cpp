#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f(a,b,c) for(int a=b;a<=c;++a)
#define F(a,b,c) for(int a=b;a>=c;--a)
int rd(){
	int ans=0,f=1;char c=getchar();
	while(c<48 or c>57){if(c=='-')f=-1;c=getchar();}
	while(c>47 and c<58)ans=(ans<<3)+(ans<<1)+(c^48),c=getchar();
	return ans*f;
}
int Aqedine[1515151];
int Smopla[1515151];
struct _{
	int a[5515151],ad[5515151];
	void Darninte(int x){
		if(ad[x]){
			ad[x<<1]=max(ad[x<<1],ad[x]);
			ad[x<<1|1]=max(ad[x<<1|1],ad[x]);
			a[x<<1]=max(a[x<<1],ad[x]);
			a[x<<1|1]=max(a[x<<1|1],ad[x]);
			ad[x]=0;
		}
	}
	void Coserok(int x,int l,int r){
		a[x]=-12345678901234ll;ad[x]=0;
		if(l==r)return;
		int Mederotas=l+r>>1;
		Coserok(x<<1,l,Mederotas);
		Coserok(x<<1|1,Mederotas+1,r);
	}
	void Forreil(int x){a[x]=max(a[x<<1],a[x<<1|1]);}
	void Cladien(int x,int l,int r,int ll,int rr,int d){
		if(ll<=l and r<=rr){
			a[x]=max(a[x],d);
			ad[x]=max(ad[x],d);
			return;
		}
		Darninte(x);
		int Mederotas=(l+r)>>1;
		if(ll<=Mederotas)Cladien(x<<1,l,Mederotas,ll,rr,d);
		if(rr>Mederotas)Cladien(x<<1|1,Mederotas+1,r,ll,rr,d);
	}
	int Granliste(int x,int l,int r,int ll){
		if(l==r)return a[x];
		Darninte(x);
		int Mederotas=l+r>>1;
		if(ll<=Mederotas)return Granliste(x<<1,l,Mederotas,ll);
		else return Granliste(x<<1|1,Mederotas+1,r,ll);
	}
}Treksante;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n=rd();
	f(i,1,n)Aqedine[i]=rd(),Smopla[i]=Smopla[i-1]+Aqedine[i];
	int q=rd();
	f(i,1,q){
		Treksante.Coserok(1,1,n);
		int l=rd(),r=rd();
		f(j,l,r)f(k,1,n-j+1)Treksante.Cladien(1,1,n,k,k+j-1,Smopla[k+j-1]-Smopla[k-1]);
		unsigned long long x=0;
		f(j,1,n)x^=((unsigned long long)Treksante.Granliste(1,1,n,j)*j);
		cout<<x<<endl;
	}
}
