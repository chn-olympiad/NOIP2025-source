#include<bits/stdc++.h>
using namespace std;
long long n,m;
struct cand{
	long long a,b,c;
};
cand candy[100009];
long long sun = 0;
long long res = 0;
long long biggest = 11451419199;
long long ind = 0;
long long mex = 0;
bool cmp(cand x,cand y)
{
	return x.a<=y.a;
}
priority_queue<pair<long long,long long>,vector<pair<long long,long long>>,greater<pair<long long,long long>>> num;
long long cnt = 0;
long long cntt = 0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(long long i = 1;i<=n;i++)
	{
		cin >> candy[i].a >> candy[i].b;
		candy[i].c = candy[i].a+candy[i].b;
		sun+=candy[i].c;
		if(candy[i].c<biggest)
		{
			biggest  =candy[i].c;
			ind = i;
			cnt = candy[i].a;
			cntt = candy[i].b;
		}
		mex = max(mex,candy[i].a);
		mex = max(mex,candy[i].b);
	}
	if(m>=sun)
	{
		res+=((m-sun)/biggest)*2;
		m = sun+(m-sun)%biggest;
	}
//	candy[ind].a = 1145141919;
//	candy[ind].b = 1145141919;
	sort(candy+1,candy+1+n,cmp);
	for(long long i = 1;i<=n;i++)
	{
		num.push({candy[i].a,i});
	}
	pair<long long,long long> now;
	pair<long long,long long> wow;
	if(n == 1)
	{
		res+=(m/biggest)*2;
		m = m%biggest;
		if(m>=min(candy[1].a,candy[1].b))
		{
			res++;
		}
		cout << res;
		return 0;
	}
	while(!num.empty())
	{
		now = num.top();
		num.pop();
		wow=num.top();
		num.pop();
		if(now.first+wow.first<biggest)//
		{
			res+=2;
			m-=now.first+wow.first;
			num.push({candy[wow.second].b,wow.second});
			num.push({candy[now.second].b,now.second});
		}
		else{
			num.push({wow.first,wow.second});
			num.push({now.first,now.second});
			break;
		}
	}
	res+=(m/biggest-1)*2;
	m = m%biggest+biggest;
	num.push({cnt,ind});
	num.push({cntt,ind});
	while(1)
	{
		if(m>=num.top().first)
		{
			res++;
			m-=num.top().first;
			num.pop();
		}
		else{
			break;
		}
	}
	cout << res;
	return 0;
}