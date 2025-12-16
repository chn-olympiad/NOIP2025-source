#include<bits/stdc++.h>
using namespace std;
template<typename T>void read(T &x){
	x=0;int bj=0;char s=getchar();
	while(s<'0'||s>'9'){
		if(s=='-')bj=1;
		s=getchar();
	}
	while(s>='0'&&s<='9')x=x*10+(s^48),s=getchar();
	if(bj)x=-x;
}
template<typename T>void write(T x){
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int n;
long long m,js=0;
bool bja=1,bj=0,jl[100005];
struct sj{
	int x,y,zh;
}a[100005];
bool px(sj h1,sj h2){
	if(h1.zh==h2.zh){
		return h1.x<h2.x;
	}
	return h1.zh<h2.zh;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n),read(m);
	for(int i=1;i<=n;i++){
		read(a[i].x),read(a[i].y);
		jl[i]=0;
		a[i].zh=a[i].x+a[i].y;
		if(a[i].x!=a[i].y){
			bja=0;
		}
	}
	if(n==1){
		js=m/(a[1].zh)*1ll;
		m-=js*a[1].zh*1ll;
		if(m>a[1].x){
			write(js+1);
		}else{
			write(js);
		}
		return 0;
	}
	sort(a+1,a+n+1,px);
//	for(int i=1;i<=n;i++){
//		write(a[i].x);
//		cout<<" ";
//		write(a[i].y);
//		cout<<" ";
//		write(a[i].zh);
//		cout<<"\n";
//	}
//	cout<<"\n";
	if(bja){
		write(m/a[1].x);
		return 0;
	}
	long long bz=a[1].zh/2,ls=0;
	if(a[1].x<=bz){
		js++;
		m-=a[1].x;
		bj=1;
		jl[1]=1;
	}
//	cout<<m<<" "<<bj<<"\n";
//	cout<<"\n";
	for(int i=2;i<=n;i++){
		if(m<a[i].x*1ll){
			continue;
		}
		if(a[i].x*1ll<=bz){
			js++;
			m-=a[i].x;
			jl[i]=1;
//			cout<<a[i].x<<" "<<i<<" "<<m<<"\n";
		}
	}
//	cout<<"\n";
	ls=m/a[1].zh*1ll;
//	cout<<js<<" "<<ls<<" "<<m<<"\n";
	js+=ls*2;
	m-=ls*a[1].zh*1ll;
//	cout<<js<<" "<<m<<"\n";
	if(m==0){
		write(js);
		return 0;
	}
	if(bj){
		if(m>=1){
			for(int i=1;i<=n;i++){
				if(jl[i]){
					if(m>=a[i].y){
						m-=a[i].y;
						js++;
					}
				}else{
					if(m>=a[i].x){
						m-=a[i].x;
						js++;
					}
				}
			}
			write(js);
		}
	}else{
		if(m>=1){
			for(int i=1;i<=n;i++){
				if(jl[i]){
					if(m>=a[i].y){
						js++;
						m-=a[i].y;
					}
				}else{
					if(m>=a[i].x){
						js++;
						m-=a[i].x;
					}
				}
			}
			write(js);
		}
	}
	return 0;
}
