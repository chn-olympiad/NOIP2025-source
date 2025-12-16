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
const int maxn=5e4+4;int n,q,a[maxn],lg[maxn];long long maxx[maxn][16];
long long query(int l,int r){
	int p=lg[r-l+1];return std::max(maxx[l][p],maxx[r-(1<<p)+1][p]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);lg[0]=-1;
	for(int i=1;i<=n;++i)read(a[i]),maxx[i][0]=maxx[i-1][0]+a[i],lg[i]=lg[i>>1]+1;
	for(int j=1;j<16;++j)for(int i=1;i+(1<<j)-1<=n;++i)maxx[i][j]=std::max(maxx[i][j-1],maxx[i+(1<<(j-1))][j-1]);
	read(q);
	for(;q--;){
		int L,R;read(L,R);
		unsigned long long ANS=0;
		for(int i=1;i<=n;++i){
			long long mx=-1e18;
			for(int l=std::max(1,i-R+1);l<=i;++l){
				int p=std::max(i,std::min(n+1,l+L-1)),q=std::min(n,l+R-1);
					// write(i,' ',l,' ',p,' ',q,'\n');
				if(p<=q){
					// fprintf(stderr,"%d %d %d %d\n",i,l,p,q);
					long long res=query(p,q)-maxx[l-1][0];mx=std::max(mx,res);
				}
			}
			ANS^=(mx*(unsigned long long)i);
		}
		write(ANS,'\n');
	}
	return 0;
}
//g++ query.cpp -o query -std=c++14 -O2 -fsanitize=address,signed-integer-overflow -Wall -Wextra
/*

由于你这个加密很神秘，所以你肯定考虑是要把答案求出来的。
暴力的时间复杂度是单次平方，单次 $O(n)$ 是简单的，因为lr几乎独立，只是范围限制罢了。
D性质简单。
*/
