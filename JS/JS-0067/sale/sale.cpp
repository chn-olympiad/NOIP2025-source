#include <bits/stdc++.h>
using namespace std;
int n,m;
int candys[10005];
struct candy
{
    int id;
    int origin;
    bool now;
};
struct que_node
{
    int step;
    int last_money;
    long long total_orig;
    bool ids[10005];
};
bool sortC(candy a,candy b)
{
    if(a.now)
    {
        if(b.now)
            return a.origin==b.origin?a.id<b.id:a.origin>b.origin;
        return a.origin>=b.origin*2;
    }
    if(b.now)
        return a.origin*2>b.origin;
    return a.origin==b.origin?a.id<b.id:a.origin>b.origin;

}
long long get_maxp(que_node how)
{
    long long pack[20005]= {};
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m-!how.ids[i]; j++)
            pack[j]=max(pack[j],pack[j+1+!how.ids[i]]+candys[i]);
    }
    return pack[0];
}
int pows[2005]= {};
int pow2(int n)
{
    if(pows[n]) return pows[n];
    long long result=1;
    for(int i=0; i<n; i++)
    {
        result*=2;
        result%=998244353;
    }
    pows[n]=result;
    return result;
}
int mian()
{

    cin >> n >> m;
    candy candies[20005]= {};
    for(int i=0; i<n; i++)
    {
        cin >> candys[i];
        candies[i*2]= {i,candys[i],0};
        candies[i*2+1]= {i,candys[i],1};
    }
    sort(candies,candies+n*2,sortC);
    if(m==2)
    {
        long long result=1;
        for(int i=0; 0&&i<n-1; i++)
        {
            result*=2;
            result%=998244353;
        }
        sort(candys,candys+n,greater<int>());
        for(int i=0; i<n; i++)
        {
            if(candys[i]*2>=candys[0])
            {
                for(int j=i+1; j<n; j++)
                {
                    if(candys[i]+candys[j]>=candys[0])
                    {
                        result+=pow2(n-j-1);
                        result%=998244353;
                    }
                    else break;
                }
            }
            else
            {
                result+=pow2(n-i);
                result%=998244353;
                break;
            }
        }
        cout << result << endl;
        return 0;
    }

    /*for(int i=0; i<n; i++)
    {
        cout << candies[i*2].id << ' ' << candies[i*2].origin << ' ' << candies[i*2].now << endl;
        cout << candies[i*2+1].id << ' ' << candies[i*2+1].origin << ' ' << candies[i*2+1].now << endl;
    }*/
    int counts=0;
    queue<que_node> que;
    que.push({0,m});
    while(que.size())
    {
        que_node nd=que.front();
        que.pop();
        /*cout << '[';
        for(int i=0; i<n; i++)
        {
            cout << nd.ids[i] << ' ';
        }
        cout << ']';*/
        if(nd.step+1>n*2)
        {

            //cout << nd.step << ' ' << nd.last_money << ' ' << nd.total_orig << ' ' << get_maxp(nd) << endl;
            if(nd.total_orig==get_maxp(nd))
                counts++;
            counts=counts%998244353;
            continue;
        }
        candy cd=candies[nd.step];
        //cout << nd.step << ' ' << nd.last_money << ' ' << nd.total_orig << ' ' << cd.id << ' ' <<  cd.now << ' ' << cd.origin << endl;
        if(!cd.now)
        {
            nd.step++;
            que_node nd2=nd;
            if(nd2.last_money)
            {
                nd2.last_money--;
                nd2.total_orig+=cd.origin;
            }
            nd2.ids[cd.id]=1;
            que.push(nd);
            que.push(nd2);
            continue;
        }
        if(nd.ids[cd.id] || nd.last_money==1)
        {
            nd.step++;
            que.push(nd);
            continue;
        }
        if(nd.last_money>=2)
        {
            nd.last_money-=2;
            nd.total_orig+=cd.origin;
        }
        nd.step++;
        que.push(nd);
    }
    cout << counts << endl;
    return 0;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin >> c >> t;
    for(int i=0; i<t; i++)
        mian();
    return 0;
}
