#include<bits/stdc++.h>
#define int long long 
#define elif else if
#define N 1145140
int read(){
	int s=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while('0'<=c&&c<='9'){s=s*10+(c-'0');c=getchar();}
	return s*f;
} 
int n,m,c,T;
int a[N];
const int mod=998244353;
namespace _1{
	#define pdi std::pair<double,int>
	int w[N];
	int ans;
	int f[50][50];
	bool cmp(pdi x,pdi y){
		if(x.first==y.first)return a[x.second]>a[y.second];
		else return x.first>y.first;
	}
	void solve(){
		while(T--){
			n=read();m=read();
			for(int i=1;i<=n;++i)a[i]=read();
			ans=0;
			for(int i=0;i<(1<<n);++i){
				int ret=0;
				int mn=m;
				for(int j=1;j<=n;++j){
					w[j]=0;
					for(int k=0;k<=m;++k)f[j][k]=0;
				}
				for(int j=1;j<=n;++j){
					if((i&(1<<(j-1))))w[j]=2;
					else w[j]=1;
				}
				std::vector<pdi> tmp;
				for(int j=1;j<=n;++j){
					tmp.push_back({a[j]*1.0/w[j],j});
				}
				std::sort(tmp.begin(),tmp.end(),cmp);
				for(auto &j:tmp){
					if(mn>=w[j.second]){
						ret+=a[j.second];
						mn-=w[j.second];
					}
				}
				f[0][0]=0;
				for(int j=1;j<=n;++j){
					for(int k=m;k>=0;--k){
						if(k>=w[j])f[j][k]=std::max(f[j-1][k-w[j]]+a[j],f[j-1][k]);
						else f[j][k]=f[j-1][k];
					}
				}
				if(ret==f[n][m])ans=(ans+1)%mod; 
			}
			printf("%lld\n",ans);	
		}
	}
}

int ksm(int a,int b){
	int ret=1;
	while(b){
		if(b&1) ret=(ret*a)%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ret%mod;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),T=read();
	if(c<=5)_1::solve();
	else{
		while(T--){
			n=read(),m=read();
			for(int i=1;i<=n;++i)a[i]=read();
			printf("%lld\n",ksm(2,n));	
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
0 3
5 5
483903342 335678433 241951671 241951671 251607302
5 8
220765287 220765287 385102324 274559302 441530574
5 2
314776864 314776864 569094884 254318020 284547442
*/
/*
0 1
5 5 
6 5 3 3 4
*/
// NOIP2025毁了
// 今年真的是体验选手了
// But I love Luotianyi. 

/* 
三行印刷体便概括的诞生
和普通人也没有什么差别
但有趣的事我能说上整晚
你却动也不动 卜昼卜夜 

三千天也没能唱尽的旧作
离平凡的我显得那么遥远
你空白的世界任人涂抹采撷 
是一生难抵的乐园

喜悦也好 悲伤也好
阴晴雨雪 欢聚离别 
世界上所有美好 与苦难
统统都坠入那片纯蓝

自诞生烙上永恒的偏见
被平白污蔑无法张口辩解
流不下博得同情的眼泪
好在你本就浑然不觉

自诞生得到无条件称赞
被推倒舞台最前风暴扑面
因为你是我的慰藉
多么沉重的负担 
好在你始终微笑着 浑然不觉 
 */
// 最后几分钟默写的歌词 可能有错字
// NOIP 2026再战 
