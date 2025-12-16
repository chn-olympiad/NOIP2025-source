#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
typedef pair<LL, int> PII; 

const int N = 1e5 + 10;
LL x[N], y[N], n, m, ans;
priority_queue<LL, vector<LL>, greater<LL> > q1, q3;
priority_queue<PII, vector<PII>, greater<PII> > q2;
bool v[N];

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("candy7.in","r",stdin);
//	freopen("data.out","r",stdin);
	scanf("%lld%lld", &n, &m);
	
	for(int i = 1; i <= n; i++) 
	{
		scanf("%lld%lld", &x[i], &y[i]);
		LL sum = x[i] + y[i];
		q1.push(sum); q2.push({x[i], i});	
	} 
	
	LL t1 = q1.top(), tt = t1 / 2, last = 0, cnt = 0;
	while(m >= q2.top().first && q2.top().first <= tt)
	{
		ans ++; m -= q2.top().first; q3.push(y[q2.top().second]); 
		last = q2.top().first; cnt ++;
		v[q2.top().second] = true;
		q2.pop(); 
	}
	//cout << q3.top() << endl << t1 << endl << endl;

	
	
	ans += (int)(m / t1) * 2;
	m %= t1;
//	cout << m << endl;
	/*
	cout << m <<' ' << q3.top();
	
	while(m >= q3.top())
	{
		ans ++; m -= q3.top(); 
		q3.pop();
	}

     
	cout << m << endl << q2.top().first<< endl << q3.top() << endl;
	for(int i = 1; i <= n; i++)
	{
		if(x[i] <= m && (!v[i])) 
		{
			
		cout << "x : "<< i << endl;
		}
		else if(y[i] <= m && v[i])
		{
			
		 cout << "y : "<< i << endl; 
		}
	}
	*/	
	printf("%lld", ans);
	return 0;
}
/*
#include<bits/stdc++.h>
using namespace std;

typedef long long LL;

const int N = 1e5 + 10;
LL x[N], y[N], n, m, ans;
priority_queue<LL, vector<LL>, greater<LL> > q1, q2;

int main()
{
	freopen("candy4.in","r",stdin);
//	freopen("candy6.in","r",stdin);
//	freopen("candy7.in","r",stdin);
//	freopen("data.out","r",stdin);
	scanf("%lld%lld", &n, &m);
	
	for(int i = 1; i <= n; i++) 
	{
		scanf("%lld%lld", &x[i], &y[i]);
		LL sum = x[i] + y[i];
		q1.push(sum); q2.push(x[i]);	
	} 
	
	LL t1 = q1.top();
	LL num = m / t1, yu = m % t1;
	ans = num * 2; 
	
	while(yu && q2.size())
	{
		LL t2 =	q2.top(); q2.pop();
		if(yu >= t2) 
		{
			yu -= t2;
			ans ++;
		}
		else break;
	}
	
	printf("%lld", ans);
	return 0;
}
*/
