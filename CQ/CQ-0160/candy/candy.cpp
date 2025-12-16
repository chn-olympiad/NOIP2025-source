#include<cstdio>
#include<algorithm>
template<typename T>void read(T &x){
	x=0;bool f=0;char ch=getchar();
	for(;ch<'0'||ch>'9';ch=getchar())if(ch=='-')f=1;
	for(;ch>='0'&&ch<='9';ch=getchar())x=(x<<1)+(x<<3)+(ch^48);
	if(f)x=-x;
}
void write(char x){putchar(x);}
template<typename T>void write(T x){
	if(x<0)x=-x,putchar('-');
	char stk[24];int tot=0;
	do{stk[++tot]=x%10+48;x/=10;}while(x);
	for(;tot;)putchar(stk[tot--]);
}
template<typename T,typename ...Args>void read(T &x,Args &...args){read(x);read(args...);}
template<typename T,typename ...Args>void write(T x,Args ...args){write(x);write(args...);}
const int maxn=1e5+4;int n;long long M,m,ans,ANS;std::pair<int,int>a[maxn];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n,m);int minn=2000000001,id=1,mx=2000000000;M=m;
	for(int i=1;i<=n;++i){
		read(a[i].first,a[i].second);minn=std::min(minn,a[i].first+a[i].second);
	}
	std::sort(a+1,a+n+1);int pp=0;
	for(int i=1;i<=n;++i)if(a[i].first+a[i].first<=minn&&m>=a[i].first)m-=a[i].first,ans++,pp=i;
	for(int i=1;i<=n;++i)if(a[i].first+a[i].second==minn){
		// write(i,' ');
		if(a[i].first+a[i].first<=minn){
			if(a[i].second<=mx)id=i,mx=a[i].second;
		}
		else{
			if(a[i].first<=mx)id=i,mx=a[i].first;
		}
	}
	// write(a[id].first,' ',a[id].second,'\n');
	long long tmp=m/minn;m-=tmp*minn;
	ans+=tmp*2ll;
	// write(m,'\n');
	// write(id,'\n');
	if(a[id].first+a[id].first<=minn){
		for(int i=pp+1;i<=n;++i){
			if(m>=a[i].first&&a[i].first<=a[id].second){
				m-=a[i].first;ans++;
			}
		}
		if(m>=a[id].second)ans++;
	}
	else{
		// write(pp+1,'\n');
		// for(int i=1;i<=pp;++i)if(m>=a[i].second)ans++,m-=a[i].second,write('*');
		for(int i=pp+1;i<=n;++i)if(m>=a[i].first)ans++,m-=a[i].first;
	}
	ANS=ans;ans=0;id=1,mx=2000000000;m=M;int lim=pp-1;pp=0;
	for(int i=1;i<=lim;++i)if(a[i].first+a[i].first<=minn&&m>=a[i].first)m-=a[i].first,ans++,pp=i;
	for(int i=1;i<=n;++i)if(a[i].first+a[i].second==minn){
		if(a[i].first+a[i].first<=minn){
			if(a[i].second<=mx)id=i,mx=a[i].second;
		}
		else{
			if(a[i].first<=mx)id=i,mx=a[i].first;
		}
	}
	tmp=m/minn;m-=tmp*minn;
	ans+=tmp*2ll;
	if(a[id].first+a[id].first<=minn){
		for(int i=pp+1;i<=n;++i){
			if(m>=a[i].first&&a[i].first<=a[id].second){
				m-=a[i].first;ans++;
			}
		}
		if(m>=a[id].second)ans++;
	}
	else{
		for(int i=pp+1;i<=n;++i)if(m>=a[i].first)ans++,m-=a[i].first;
	}
	write(std::max(ANS,ans));
	return 0;
}
//g++ candy.cpp -o candy -std=c++14 -O2 -fsanitize=address,signed-integer-overflow -Wall -Wextra
/*
我还是要写些什么。
可能就是最后一次了，T1还不确定对不对。T2只会m=2.T3T4都是暴力。 
结束是为了更好的开始。
 
文化课加油。 
*/ 
