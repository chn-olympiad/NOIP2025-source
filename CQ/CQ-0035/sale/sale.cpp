#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int f=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')
			f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
inline void write(int k){
	if(k<0){
		putchar('-');
		k=-k;
	}
	if(k>9)
		write(k/10);
	putchar(k%10+'0');
}
/*
注意到这样购买不满足最优的可能性就是最后购买的两个1中间存在一个x>y+z
也就是说存在x>y+z&&y>x/2>z
考虑计算不合法的方案数
枚举y,z,若w=1在y到z中间的肯定选2
若在z后面随便选,贡献为2^k
若在y前面分为两种:
1、右端点也在y前面,记为num
2、右端点在y后面,记为num1
贡献为sum(C(num,x)*C(num1,m-2-(2*num-x))),也就是要求和为m-2,对于一个y贡献是相同的,预处理最后在加起来即可
注意判断y和z中间是否存在2即可
还有一种情况是最后还剩下一块钱,且最后一个购买的1块钱的y,满足后面存在一个x,使得x/2<y&&y>x
这种情况是类似的
这种方法会被相同的数炸掉
所以考虑枚举第一个没被选的2和在这之前最后一个被选的1
*/
const int mod=998244353;
int t,n,m,a[5005],rev[10005],las[10005],pn[5005],c[5005][5005],s[10005],s1[10005],ans;
pair<int,int> b[10005];
bool cmp(pair<int,int> c,pair<int,int> d){
	if(a[c.first]*d.second==a[d.first]*c.second&&a[c.first]==a[d.first])
		return c.first<d.first;
	if(a[c.first]*d.second==a[d.first]*c.second)
		return a[c.first]>a[d.first];
	return a[c.first]*d.second>a[d.first]*c.second;
}
int C(int n,int m){
	return (n<m||n<0||m<0)?0:c[n][m];
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pn[0]=1;
	for(int i=1;i<=5000;i++){
		pn[i]=2ll*pn[i-1]%mod;
	}
	c[0][0]=1;
	for(int i=1;i<=5000;i++){
		for(int j=0;j<=i;j++){
			c[i][j]=(c[i-1][j]+(j?c[i-1][j-1]:0))%mod;
		}
	}
	read(),t=read();
	while(t--){
		n=read(),m=read();
		for(int i=1;i<=n;i++){
			a[i]=read(),las[i]=0;
			b[i]={i,1},b[i+n]={i,2};
		}
		sort(b+1,b+2*n+1,cmp);
		vector<int> res,res1;
		for(int i=1;i<=2*n;i++){
			if(b[i].second==2)
				res.emplace_back(i);
			else
				res1.emplace_back(i);
			if(!las[b[i].first])
				las[b[i].first]=i;
			else
				rev[i]=las[b[i].first],rev[las[b[i].first]]=i;
		}
		ans=0;
		s[2*n+1]=s1[2*n+1]=0;
		for(int i=2*n;i;i--){
			s1[i]=s1[i+1]+(b[i].second==1);
			s[i]=(s[i+1]+(b[i].second==1?pn[s1[i+1]]:0))%mod;
		}
		int num4=0,num5=0;
		for(int i=1;i<=2*n;i++){
			if(b[i].second==2){
				num5++;
				continue;
			}
			int num=num5,num1=num4-num5,num2=0,num3=0;
			for(int o=lower_bound(res.begin(),res.end(),i)-res.begin(),r=lower_bound(res1.begin(),res1.end(),i+1)-res1.begin();o<res.size();o++){
				int j=res[o];
				if(b[j].second==1||rev[j]==i)
					continue;
				while(r<res1.size()&&a[b[j].first]-a[b[i].first]<=a[b[res1[r]].first]){
					r++;
				}
				int l=(r<res1.size()?res1[r]:2*n+1);
				if(rev[j]>i){
					if(l==2*n+1)
						break;
					ans=(1ll*s[l]*C(num+num1,2*(num+num1+num2+1)-m)+ans)%mod;
					num2++;
				}
				else{
					ans=(1ll*s[l]*C(num+num1-1,2*num+num1+1-m+num3)+ans)%mod;
					if(a[b[i].first]<a[b[j].first])
						ans=(C(num+num1-1,2*num+num1+1-m+num3)+ans)%mod;
					num3++;
				}
			}
			num4++;
		}
		write((pn[n]-ans+mod)%mod),putchar('\n');
	}
	return 0;
}