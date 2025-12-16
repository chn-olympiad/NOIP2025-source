#include <bits/stdc++.h>
using namespace std;
int n;
long long m;
const int MAXN=1e5+5;
long long c_list[MAXN][2];
int now_c[MAXN];

struct tmp{
    int id;
    long long v;
    long long sum;
};

bool cmpl(tmp n1,tmp n2)
{
    if(n1.v!=n2.v) return n1.v<n2.v;
    else return c_list[n1.id][(now_c[n1.id]+1)%2]<c_list[n2.id][(now_c[n2.id]+1)%2];
}

bool cmp2(tmp n1,tmp n2)
{
    return n1.sum<n2.sum;
}

tmp temp[MAXN];

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d %lld",&n,&m);
    memset(now_c,sizeof(now_c),0);
    long long min_sum=1e9+5;
    for(int i=0;i<n;i++)
    {
        scanf("%lld %lld",&c_list[i][0],&c_list[i][1]);
        temp[i].v=c_list[i][0];
        temp[i].id=i;
        temp[i].sum=c_list[i][0]+c_list[i][1];
        if(c_list[i][0]+c_list[i][1] < min_sum) min_sum=c_list[i][0]+c_list[i][1];
    }
    long long ans=0;
    sort(temp,temp+n,cmp2);
    tmp m_sum_l[MAXN];
    int id=1;
    m_sum_l[0]=temp[0];
    while(temp[id].sum==temp[id-1].sum)
    {
        m_sum_l[id]=temp[id];
        id++;
    }

    while(m>=m_sum_l[0].sum)
    {
        sort(m_sum_l,m_sum_l+id,cmpl);
        if(m>=m_sum_l[0].v)
        {
            m-=m_sum_l[0].v;
            //cout<<m_sum_l[0].v<<endl;
            now_c[m_sum_l[0].id]++;
            now_c[m_sum_l[0].id]%=2;
            m_sum_l[0].v=c_list[m_sum_l[0].id][now_c[m_sum_l[0].id]];
            ans++;
        }
        else break;

        sort(m_sum_l,m_sum_l+id,cmpl);
        if(m>=m_sum_l[0].v)
        {
            m-=m_sum_l[0].v;
            //cout<<m_sum_l[0].v<<endl;
            now_c[m_sum_l[0].id]++;
            now_c[m_sum_l[0].id]%=2;
            m_sum_l[0].v=c_list[m_sum_l[0].id][now_c[m_sum_l[0].id]];
            ans++;
        }
        else break;

    }

    while(m>0)
    {
        sort(temp,temp+n,cmpl);
        if(m>=temp[0].v)
        {
            temp[0].v=c_list[temp[0].id][now_c[temp[0].id]];
            m-=temp[0].v;
            //cout<<temp[0].v<<endl;
            now_c[temp[0].id]++;
            now_c[temp[0].id]%=2;
            temp[0].v=c_list[temp[0].id][now_c[temp[0].id]];
            ans++;
        }
        else break;
    }
    printf("%lld",ans);
    return 0;
}
















