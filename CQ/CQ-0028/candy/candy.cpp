#include <bits/stdc++.h>
using namespace std;

namespace FastIO { //注意 read 返回的正负号和类型！注意是否可以使用 fread！
	#define IOSIZE 1000000
	char ibuf[IOSIZE]; char *p1=ibuf,*p2=ibuf;
	#define getchar() ((p1==p2)&&(p2=(p1=ibuf)+fread(ibuf,1,IOSIZE,stdin),p1==p2)?EOF:(*p1++))
	inline long long read() {
		long long ans=0; char ch='l';
		while(ch<'0'||ch>'9') ch=getchar();
		while(ch>='0'&&ch<='9') ans=(ans<<3)+(ans<<1)+ch-'0',ch=getchar();
		return ans;
	}
}
using namespace FastIO;

namespace Cherry {
	const int N=1e5+10;
	const long long INF=1e18;
	int n;
	long long m;
	
	struct stu {
		long long x,y;
	}a[N];
	bool cmp(stu a,stu b) { return a.x<b.x; }
	
	int main() {
		n=read(),m=read();
		for(int i=1;i<=n;i++) a[i].x=read(),a[i].y=read();
		sort(a+1,a+1+n,cmp);
		long long mn=INF;
		for(int i=1;i<=n;i++) mn=min(mn,a[i].x+a[i].y);
		long long ans=(m/mn)*2ll;
		long long sum=0;
		for(int i=1;i<=n;i++) {
			sum+=a[i].x;
			if(m<sum) break;
			ans=max(ans,i+((m-sum)/mn)*2ll);
		}
		printf("%lld\n",ans);

		return 0;
	}
}

int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	Cherry::main();
//	内存:5MB 

	return 0;
}
/*
注意：
+ 时间
+ 空间
+ long long
+ INF
+ n,m/r,c/min,max
+ RP++
*/

