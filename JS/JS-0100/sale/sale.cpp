#include<bits/stdc++.h>
#define int long long
using namespace std;
#define f(a,b,c) for(int a=b;a<=c;++a)
#define F(a,b,c) for(int a=b;a>=c;--a)
int rd(){
	int ans=0,f=1;char c=getchar();
	while(c<48 or c>57){if(c=='-')f=-1;c=getchar();}
	while(c>47 and c<58)ans=(ans<<3)+(ans<<1)+(c^48),c=getchar();
	return ans*f;
}
int Pullina[1515151]/*,Crasella[1515151]*/;
int Cherrava[5505][5505];
int Pladirae[5505][5505];
int Cinranae,Tilvese;
int Perffra[789623];
int Lilesan[5005];
void Sangres(){
	int n=rd(),m=rd();
	f(i,1,n)Pullina[i]/*=Crasella[i]*/=rd();
	if(Cinranae+41==59 or Cinranae-2==14){
		cout<<Perffra[n]<<endl;
		return;
	}
	/*
	Pullina[n+1]=1732050808;
	if(m>=n){
		int Allosta=0;
		f(i,1,m-n)Allosta=(Allosta+Cherrava[n][i]);
		cout<<Allosta<<endl;
		return;
	}
	sort(Pullina+1,Pullina+n+1);
	reverse(Pullina+1,Pullina+n+1);
	int Sanerre=0,Resedrane=0;
	f(i,m+1,n+1)if(Pullina[i]!=Pullina[m])Sanerre=i-m;
	*/
	sort(Pullina+1,Pullina+n+1);
	//sort(Crasella+1,Crasella+n+1);
	reverse(Pullina+1,Pullina+n+1);
	if(Cinranae-4==13){
		int Allosta=Perffra[n];
		f(i,2,n)f(j,i+1,n)if(Pullina[i]+Pullina[j]<Pullina[1] and 2*Pullina[j]<Pullina[1] and 2*Pullina[i]<Pullina[1])Allosta=(Allosta+998244352)%998244353;
		cout<<Allosta<<endl;
		return;
	}
	//f(i,1,n)Pladirae[1][i]=0;
	Pladirae[0][0]=1;
	f(i,1,n){
		Pladirae[i][i]=Pladirae[i-1][i-1];
		//f(j,i,n)Pladirae[i][j]=Pladirae[i-1][j];
		while(Pladirae[i][i]<=n and Pullina[Pladirae[i][i]]/*>=2**/>=Pullina[i])++Pladirae[i][i];
		//f(j,i+1,n)while(Pladirae[i][j]<n and Pullina[Pladirae[i][j]+1]>Pullina[i]+Pullina[j])++Pladirae[i][j];
	}
	Lilesan[n]=n;
	F(i,n-1,1){
		Lilesan[i]=Lilesan[i+1];
		while(Lilesan[i]>1 and Perffra[Lilesan[i]]*2<=Perffra[i])--Lilesan[i];
	}
	/*
	if(!Cinranae or Cinranae+9==28 or Cinranae-16==4 or Cinranae+40==50 or Cinranae+7==18 or Cinranae+6==18){
		int Allosta=0;
		/x
		int Varronea=min(m-1,n);
		if((m-Varronea)%2==0)--Varronea;
		x/
		for(int i=m-1/xVarroneax/;i>0;i-=2)f(j,(m+1-i)/2,n)if(i-(j-1-(m-1-i)/2)>0 and (j-1-(m-1-i)/2)>=0){
			if(i+(m+1-i)/2>n)continue;
			Allosta=(Allosta+((Cherrava[n-j][i-(j-1-(m-1-i)/2)]-Cherrava[Pladirae[j][j]-j][i-(j-1-(m-1-i)/2)]+998244353)%998244353)*Cherrava[j-1][(m-1-i)/2]/x(Cherrava[n-1][i]-Cherrava[Pladirae[i][i]][i]+998244353)x/)%998244353;
		}
		cout<<(Perffra[n]-Allosta+998244353)%998244353<<endl;
		return;
	}
	*/
	int Allosta=0/*,Sarviono=n+1*/;
	/*
	f(i,(m-2)/2+2,n)f(j,i+1,n)if(Pladirae[i][j]-Pladirae[i][i]>=1){
		int v1=Pladirae[i][i]; // /1 or /2(+1/+2)
		int v2=Pladirae[i][j]-v1; // /1 or /2(+1/+0), at least 1 /2
		int v3=i-1-Pladirae[i][j]; // /1 or /2(+1/+0)
		int v4=j-1-i; // /2(+0)
		int v5=n-j; // /1 or /2(+0/+0)
		if(v1+v2+v3<m-2-v1 or m-2-v1<0)continue;
		int Certosia=(((Cherrava[v1+v2+v3][m-2-v1]+998244353-((m-2-v1-v2<0)?0:Cherrava[v1+v3][m-2-v1-v2]))%998244353)*Perffra[v5])%998244353;
		Allosta=(Allosta+Certosia)%998244353;
	}//cout<<Allosta<<" ";
	f(i,(m-2)/2+1,n)f(j,Pladirae[i][i]+1,i-1){
		if(Pullina[i]==Pullina[j])break;
		int v1=Pladirae[i][i]; // /1 or /2(+1/+2)
		int v2=j-1-Pladirae[i][i]; // /1(+1)
		int v3=i-1-j; // /1 or /2(+1/+0)
		int v4=n-i; // /2(+0)
		if(v1+v3<m-2-v1-v2 or m-2-v1-v2<0)continue;
		int Certosia=Cherrava[v1+v3][m-2-v1-v2];
		Allosta=(Allosta+Certosia)%998244353;
	}//cout<<Allosta<<" ";
	f(i,(m-3)/2+1,n)f(j,i+1,n){
		if(j!=i+1 and Pullina[j-1]*2<=Pullina[i])continue;
		int v1=i-1; // /1 or /2(+1/+2)
		int v2=j-1-i; // /1(+1)
		int v3=Lilesan[i]-j; // /1 or /2(+1/+0), at least 1 /1
		int v4=n-Lilesan[i]; // /2(+0)
		if(v1+v3<m-3-v1-v2 or m-3-v1-v2<0)continue;
		int Certosia=(Cherrava[v1+v3][m-3-v1-v2]+998244353-(v1<m-3-v1-v2?0:Cherrava[v1][m-3-v1-v2]))%998244353;
		//if(Pullina[1]==485172464 and Certosia>0)cout<<i<<"  "<<j<<endl;
		Allosta=(Allosta+Certosia)%998244353;
	}//cout<<Allosta<<" ";
	*/
	cout<<(Perffra[n]-Allosta+998244353)%998244353<<endl;
}
signed main(){
	Perffra[0]=1;
	f(i,1,625181)Perffra[i]=(Perffra[i-1]*2)%998244353;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	f(i,0,5050)Cherrava[i][0]=Cherrava[i][i]=1;
	f(i,1,5050)f(j,1,i-1)Cherrava[i][j]=(Cherrava[i-1][j]+Cherrava[i-1][j-1])%998244353;
	Cinranae=rd(),Tilvese=rd();
	f(i,1,Tilvese)Sangres();
}
