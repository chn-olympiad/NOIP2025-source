#include <bits/stdc++.h>
using namespace std;
#define REP(a,b,c) for (int (a) = (b);(a) <= c;(a)++)
#define pq priority_queue<int>
const int MAXN = 1e5+5;
struct mnode{
	long long even;
	long long odd;	
	long long asum;
};
mnode sum[MAXN];
long long ans;long long n,m;
bool cmp(mnode a,mnode b){
	return a.asum < b.asum;
}
bool cmp2(mnode a,mnode b){
	return a.odd < b.odd;
}
long long max(long long a,long long b){
	return a>b?a:b;
}
long long calc(int i,long long num)
{
	int s = num / sum[i].asum;
	num %= sum[i].asum;

	if (num == 0)
	{
		return s*2;
	}
	else {
		if (num > sum[i].odd)
			return s*2+1;
		else {
			return s*2;
		}
	}
}
long long calc2(int i,long long num)
{
	num %= sum[i].asum;
	int s = num / sum[i].asum;
	if (num == 0)
	{
		return 0;
	}
	else {
		if (num > sum[i].odd)
			return num-sum[i].odd;
		else {
			return num;
		}
	}
}
long long calc3(int i,int cnt)
{
	if (cnt % 2) return sum[i].asum*(cnt/2)+sum[i].odd;	
	else return sum[i].asum*(cnt/2);
}
void solve()
{
	int s = calc(1,m);
	int mo = calc2(1,m);
	if (mo == 0){
		printf("%d",s);
	}
	else {
		sort(sum+2,sum+n+1,cmp2);
		int ind = 2;
		while (mo>0)
		{
			mo-=sum[ind].odd;
			s+=1;
			ind++;
		}
		printf("%d",s);
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	REP(i,1,n)
	{
		scanf("%lld %lld",&sum[i].odd,&sum[i].even);
		sum[i].asum = sum[i].even+sum[i].odd;
		
	}
	sort(sum+1,sum+n+1,cmp);
	solve();
	//printf("%d",sum[1]);
	return 0;
}
