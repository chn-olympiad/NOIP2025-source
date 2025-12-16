#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
ll a[100010],s[100010],o,l,r,ans;
priority_queue<ll> q;
int main()
{
	ios::sync_with_stdio(false);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>o;
	for(int i=1;i<=o;i++)
	{
		cin>>l>>r;ans=0;
		for(int k=1;k<=n;k++)
		{
			q.push(s[k]-s[max(0ll,k-l)]);
			if(q.size()>l) q.pop();
			ans=ans^(unsigned long long)(i*q.top());
		}
		cout<<ans<<endl;
	}
	return 0;
}
//?+28+0+0
// 12:50
// this is the last time I code in the OI competetion,as Grade-3 student,
//I have huge pressure from schoolwork.Several months later,I will step into college,and start a new era.
//I didn't have much love since I was a child,studing OI for 10 years and 
//feeling other's compliment for my identity, sometimes I felt proud
//but OI didn't give me the true ability,though time left
//I spare much of time in my computer, playing and copying homework
//but when it comes to grade,I was totally failed,at 2019 CSP-J
//I first come to the province's event,and I have 2=,cause not add "break;" in T2
//and then I entered junior school,and met my coach
//for 6 years ,studying from her, I was full of gratitude.
//but my ability didn't make a progress
//that 2020 CSP-j,2023-CSP-s  I didn't even go to the round 2.
//shit no time.