#include<bits/stdc++.h>
#define int long long
using namespace std;
int id,t,n,m,a[5009],C[5009][5009],tempa[5009],tempb[5009],f[5009],ans;
const int mod=998244353;
char c;
struct node{
	int v,id;
}h[5009];
int read(){
	int f=1,t=0;
	while(c<'0'||c>'9'){
		if (c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		t=t*10+c-'0';
		c=getchar();
	}
	return f*t;
}
int po(int x,int y){
	int z=1;
	while(y){
		if (y&1) z*=x;
		x=x*x%mod;
		y>>=1;
		z%=mod;
	}
	return z%mod;
}
bool cmp(const node&aaa,const node&bbb){
	if (aaa.v!=bbb.v) return aaa.v<bbb.v;
	return aaa.id<bbb.id;
}
struct candy{
	int a,w,id,p;
	bool operator<(const candy&aaa)const{
		if (p!=aaa.p) return aaa.p>p;
		if (a!=aaa.p) return aaa.a<a;
		return aaa.id>id;
	}
}b[19];
void solveBF1(){
	int cnt=0;
	for(int p=0;p<(1<<n);p++){
		int maxa=0,maxb=0;
		for(int q=0;q<(1<<n);q++){
			int tempq=q,num=0,tt=0;
			for(int i=1;i<=n;i++){
				if (tempq&1){
					num+=(p>>(i-1)&1)+1;
					tt+=a[i];
				}
				tempq>>=1;
			}
			if (num<=m) maxa=max(maxa,tt);
		}
		for(int i=1;i<=n;i++) b[i].w=((p>>(i-1)&1)+1);
		for(int i=1;i<=n;i++) b[i].a=a[i];
		for(int i=1;i<=n;i++) b[i].id=i;
		for(int i=1;i<=n;i++) b[i].p=2*b[i].a/b[i].w;
		sort(b+1,b+n+1);
		int nm=m,pos=n;
		while(pos>=1){
			if (nm>=b[pos].w){
				maxb+=b[pos].a;
				nm-=b[pos].w;
			}
			pos--;
		}
		if (maxa==maxb) cnt++;
//		for(int i=1;i<=n;i++) cout<<(p>>(i-1)&1)+1;
//		cout<<endl<<maxa<<' '<<maxb<<endl;
	}
	cout<<cnt<<endl;
	return ;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=0;i<=5000;i++) C[i][0]=C[i][i]=1;
	for(int i=2;i<=5000;i++)
		for(int j=1;j<=i-1;j++)
			C[i][j]=C[i-1][j-1]+C[i-1][j];
	id=read();t=read();
	while(t--){
		n=read();m=read();
		for(int i=1;i<=n;i++){
			h[i].v=read();
			h[i].id=i;
		}
		sort(h+1,h+n+1,cmp);
		for(int i=1;i<=n;i++) a[i]=h[i].v;
		if (n<=10) solveBF1();
		else cout<<po(2,n)<<endl;
//		for(int i=1;i<=n;i++){
//			int pos=lower_bound(a+1,a+n+1,2*a[i])-a;	
//			tempa[i]=pos-i-1;
//			tempb[i]=n-pos+1;
//			if (tempa[i]<=0) continue;
//			if (tempb[i]<=m-2&&m-2<=tempa[i]+2*tempb[i]){
//				int num=m-2-tempb[i];
//				int ea=max(0ll,num-tempb[i]),eb=min(tempa[i]-1,num);
//				for(int j=ea;j<=eb;j++) f[i]=(f[i]+C[tempa[i]][j]*C[tempb[i]][num-j]%mod)%mod;
//			}
//			cout<<"i="<<i<<' '<<pos<<' '<<tempa[i]<<' '<<tempb[i]<<' '<<f[i]<<endl;
//		}
//		//Ô¤´¦Àíf[i]
//		cout<<"f[i] is ok\n";
//		for(int i=1;i<=n;i++){
//			int j=upper_bound(a+1,a+n+1,a[i]/2)-a;
//			if (a[j]>=a[i]) continue;
//			int pos=lower_bound(a+1,a+n+1,a[i]-a[j])-a-1;
//			ans=(ans+po(2,pos)*f[j]%mod)%mod;
//			cout<<"i="<<i<<' '<<j<<' '<<pos<<' '<<ans<<endl;
//		} 
//		cout<<(po(2,n)-ans+mod)%mod<<endl;
		for(int i=1;i<=n;i++){
			a[i]=tempa[i]=tempb[i]=f[i]=0;
		}
	} 
	return 0;
}
/*
0 1
5 5
241951671 241951671 251607302 335678433 483903342
11121 j=2
11211 j=2
11222 j=2
12122 j=1
12212 j=1
12221 j=1
21122 j=2
21212 j=2
21221 j=2
*/
