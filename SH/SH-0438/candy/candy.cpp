#include<bits/stdc++.h>
using namespace std;
typedef struct node
{
	long long p;
	int i,op;
	double p_c;
	bool operator < (const struct node & t) const
	{
		if(p_c==t.p_c)
			return p<t.p;
		else		
			return p_c<t.p_c;
	}
}NODE;
int n;
long long m,xy[100005][2],ans;
priority_queue<NODE> pq;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	NODE tmp,tmp1;
	long long pre_p=-1;
	for(int i=1;i<=n;++i)
	{
		scanf("%lld %lld",&xy[i][0],&xy[i][1]);
		tmp.p=xy[i][0]; tmp.i=i; tmp.op=0; tmp.p_c=1.0/xy[i][0];
		pq.push(tmp);
		tmp.p=xy[i][0]+xy[i][1]; tmp.i=i; tmp.op=-1; tmp.p_c=2.0/(xy[i][0]+xy[i][1]);
		pq.push(tmp);
	}
	while(!pq.empty()&&m>0)
	{
		tmp=pq.top();
		pq.pop();
		if(m<tmp.p)
			continue;
		if(tmp.op!=-1)
		{
			m-=tmp.p;
			pre_p=tmp.p;
			ans++;
			tmp1.i=tmp.i;
			tmp1.op=tmp.op^1;
			tmp1.p=xy[tmp1.i][tmp1.op];
			tmp1.p_c=1.0/xy[tmp1.i][tmp1.op];
			if(tmp1.p<=m)
				pq.push(tmp1);
		}
		else
		{
			if(pre_p!=-1&&(m+pre_p)/tmp.p>m/tmp.p)
			{
				ans--;
				m+=pre_p;
			}
			ans+=m/tmp.p*2;
			m%=tmp.p;
		}
	}
	printf("%lld\n",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
