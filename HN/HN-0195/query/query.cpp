#include<bits/stdc++.h>
using namespace std;
const int Max = 5e4 + 5;

struct WOW 
{
    long long n ,m;
    long long num[Max] = {0} ,sum[Max] = {0};
    void Solve()
    {
		cin >>n;
        for(int q = 1;q <=n;q++)
        {
            cin >>num[q];
            sum[q] = sum[q-1] + num[q]; 
        }
        int Q;
        cin >>Q;
        while(Q--)
        {
            long long left,right;
            cin >>left >>right;
            
            unsigned long long ant = 0;
            for(long long q=1 ;q <=n;q++)
            {
                long long now = -1e18;
                
				for(int L = max(1LL,q - right + 1);L <= q;L++)
				{
					for(int R = min(n,max(q,left + L -1)) ;R<= min(n,right + L - 1);R++)
					{
						
						now = max(now,sum[R] - sum[L-1]);
						//cout <<"q= " <<q<<"L = " <<L <<"R = " <<R <<endl;
					}
				}
				
				//cout <<"k" <<q <<"=" <<now <<endl;
                now = q * now;
                if(now <0)
                {
					unsigned long long ww = now;
					ant ^= now;
				}
				else
					ant ^= now;
            }
            cout <<ant <<endl;
        }
    }
};



int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout .tie(0);
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    
    WOW OWO;
    OWO.Solve();
    


    return 0;
}
