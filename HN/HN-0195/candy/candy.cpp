#include<bits/stdc++.h>
#define pll pair<long long,long long>
using namespace std;
const int Max = 1e5 + 5;

struct WOW 
{
    long long n ,m;
    struct I
    {
        long long first,second ,id;
    };
    I num[Max];
    long long tot[Max] = {0};
    bool vis[Max] = {false};
    long long ant =0;
    void Solve()
    {
        cin >>n >>m;
        for(int q=1;q <=n;q++)
        {
            cin >>num[q].first >>num[q].second;
            num[q].id = q;
            tot[q] = num[q].first + num[q].second;
        }
        sort(tot + 1,tot + 1 + n);
        sort(num + 1,num + 1 + n,[](auto a,auto b){return a.first < b.first;});
        //for(int q=1;q <=n;q++)
			//cout <<"tot" <<q <<':' <<tot[q] <<'\n';
        vector<pll>once;
        vector<long long>owo;
        for(int q=1;q <=n;q++)
        {
            if(num[q].first + num[q].first <= tot[1])
                once.push_back({num[q].first,num[q].id}),
                owo.push_back(num[q].first);
            else break;
        }
        int siz = once.size();
        sort(once.begin(),once.end(),[](auto a,auto b){return a.first < b.first;});
        sort(owo.begin(),owo.end());
        for(int q=1;q <siz;q++)
        {
            once[q].first += once[q-1].first;
            owo[q] += owo[q-1];
		}
        if(once.empty())
        {
			//cout <<"case3\n";
			ant += (m / tot[1]) * 2;
			m %= tot[1];
			for(int q=1;q <=n;q++)
			{
				//cout <<"now.first" <<now.first <<endl;
				if(num[q].first <= m)
				{
					ant ++;
					break;
				}
			}	
			cout <<ant <<endl;
		}
        else if(once[siz -1].first >= m)
        {
			//cout <<"case2\n";
            ant = upper_bound(owo.begin(),owo.end(),m) - owo.begin();
            cout <<ant <<'\n';
            return ;
        }
        else
        {
			//cout <<"case1\n";
            ant += siz;
            //cout <<"siz" <<siz <<endl;
            for(auto now : once)
                vis[now.second] = true;
            //cout <<"once[siz - 1]" <<once[siz - 1].first <<endl;
            m -= once[siz - 1].first;
            ant += (m / tot[1]) * 2;
            m %= tot[1];
            //cout <<'m' <<m <<endl;
            //cout <<tot[1] <<endl;
            //long long owo = 1e18;
            if(siz == 1)
            {
				if(once[0].first + m >= tot[1])
				{
					ant ++;
					m = m + once[0].first - tot[1];
					vis[once[0].second] = false;
				}
			}
			else
			{
				if(once[siz-1].first - once[siz-2].first +m >=tot[1])
				{
					ant ++;
					m = m + once[siz - 1].first - once[siz-2].first - tot[1];
					vis[once[siz-1].second] = false;
				}
			}
            for(int q=1;q <=n;q++)
            {
				//owo = min(owo,(vis[num[q].id] ? num[q].second : num[q].first));
				//cout <<owo <<endl;
				//cout <<(vis[num[q].id] ? num[q].second : num[q].first) <<endl;
				
                if(m >= (vis[num[q].id] ? num[q].second : num[q].first))
                {
					 //cout <<"DEE\n";
                    ant ++;
                    m -=(vis[num[q].id] ? num[q].second : num[q].first);
                    break;
                }
			}
            cout <<ant <<'\n';

        }
        
        //sort(num + 1,num + 1 + n,[](auto a,auto b){return a.first < b.first;});
        //for(int q=1;q <=n;q++)
			//cout <<(vis[num[q].id]? 1 : 0) <<" " <<num[q].first <<" " <<num[q].second<<endl;
		//cout <<tot[1] <<endl;
		//cout <<once[siz - 1].first;
		//cout<<endl <<m <<endl;
        
    }
};



int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout .tie(0);

	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
    WOW OWO;
    OWO.Solve();
    


    return 0;
}
