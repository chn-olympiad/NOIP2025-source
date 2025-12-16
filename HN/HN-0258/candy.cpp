#include <bits/stdc++.h>

using namespace std;
unsigned long long n,m;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	cin>>n>>m;
	unsigned long long x[n+2], y[n+2], tot[n+2],x2[n+2],ans,m1,num;
	for(unsigned long long i =1; i<=n;i++)
	{
		cin>>x[i]>>y[i];
		x2[i] = x[i];
		tot[i] = x[i]+ y [i];
		
	}
	
	
	sort(x2+1, x2+n+1);
	sort(tot+1, tot+n+1);
	
	unsigned long long val;
	val = x2[2] + x2[3];


	bool k =1, q=0;
	ans =1; 
	for(unsigned long long i =4;i!=0;i++ )
	{
		if(tot[1]>=val){
			val = val+x2[i];
			q=1;
			num = i;
			ans++;
			continue;
		}
		else
		{	
			val = val - x2[i-1];
			break;
		}
	}
	if(q==1)
	{	
		ans = ans + (m-val)/tot[1] *2;
		m1 = m%tot[1];
	}
	else{
		ans = m/tot[1] *2;
		m1 = m%tot[1];
	}

	unsigned long long list1 =num+1;
	k =1;
	while(k){
		if(m1>=x2[list1])
		{
			m1 -= x2[list1];
			list1++;
			ans++;
		}
		else
		{
			break;
		}
	}

	cout<<ans;
	return 0;
}

