#include<bits/stdc++.h>
using namespace std;
const int Max = 5e3 + 5,Mod = 998244353;
long long jie[Max] ,qpow[Max];



long long Cha(long long a,long long p)
{
    if(p <0)return 0;
    if(p == 0)return 1LL;
    long long base = a,res = 1;
    while(p)
    {
        if(p & 1) res = (res * base) % Mod;
        base = (base * base) % Mod;
        p >>=1;
    }
    return res;
}
long long qp(long long num)
{
    return Cha(num,Mod - 2);
}
void init()
{
    jie[0] = jie[1] = 1;
    qpow[0] = qpow[1] = 1;
    for(int q=2;q <=Max;q ++)
    {
        jie[q] = (jie[q-1] * q) % Mod;
        qpow[q] = qp(jie[q]);
    }   
}
long long A(long long a,long long b)
{
	if(b > a)return 0;
    if(b < 0)return 1;
    return (jie[a] * qpow[a - b]) % Mod;
}
long long C(long long a,long long b)
{
    if(b > a)return 0;
    return ((((jie[a] * qpow[b]) % Mod ) * qpow[a - b] ) % Mod);
}
struct WOW 
{
    long long n ,m;
    long long val[Max] ;
    long long vval[Max];

    int Find(int now)
    {
		long long left = 1,right = n + 3,res = right;
		while(left <= right)
		{
			int mid = (left + right) >> 1;
			if(vval[mid] <= now)
				right = mid - 1,res = mid;
			else 
				left = mid  +  1;
		}
		return res;
		
	}
    void Solve()
    {
        cin >>n >>m;
        for(int q=1;q <=n;q++)
        {
            cin >>val[q];
            vval[q] = val[q] + val[q];
        }
        sort(val + 1,val + n + 1,[](int a,int b){return a > b;});
        sort(vval + 1,vval + n + 1,[](int a,int b){return a > b;});
        long long ant = 0;
        for(int q=m / 2;q <= m;q++)
        {
            int toto = m - q;
            for(int w = 1;w <= q;w++)
            {
				if(toto == 0)
				{
					ant = (ant + Cha(2,n)) % Mod;
					continue;
				}
                int pos = Find(val[w])  ;
                //cout <<"q=" <<q <<"w=" <<w <<endl;
                //cout << "pos " <<pos <<endl;
                long long res = 1;
                
                res = (res * A(w - 1,toto - 1)) % Mod;
                res = (res * Cha(2,n - pos + 1)) % Mod;
                
				//cout <<"res: " <<res <<endl;
                ant = (ant + res) % Mod;
            }
            
        }
        
        cout <<ant <<endl;
        // if(m >= n)
        // {
        //     long long car = m- n;
        //     for(int q=0;q <=car;q++)
        //         ant = (ant + A(n,q)) % Mod;
        //     cout <<ant <<'\n';
        //     return ;
        // }
        
    }
};



int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout .tie(0);
    
    
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init();
    int c;cin >>c;
    int T ;
    cin >>T;

    while(T--)
    {
        WOW OWO;
        OWO.Solve();
    }


    return 0;
}
