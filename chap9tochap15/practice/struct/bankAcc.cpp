#include <iostream>
#include <string_view>
#include <cstdint>
#include <iomanip>


enum class AccountState{open, frozen, closed};

constexpr std::string_view toString(AccountState acc)
{
    switch (acc)
    {
    case AccountState::open: return "OPEN";
    case AccountState::frozen: return "FROZEN";
    case AccountState::closed: return "CLOSED";
    }
    return "???";
}

struct Account
{
    std::int64_t balanceCents{};
    int id{};
    AccountState state{ AccountState::open};

};

void printAccount(const Account& a) 
{
    long long int dollars = a.balanceCents / 100;
    double cents = a.balanceCents % 100;

    std::cout << "Account " << a.id << " " << toString(a.state)  <<  " $" << dollars << "." << std::setw(2) 
    << std::setfill('0') << cents << '\n';


}

bool withdraw(Account& a, std::int64_t cents)
{
    if(a.state != AccountState::open)
    {
        return false;
    }
    if (cents <= 0 )
    {
        return false;
    }
    if (cents > a.balanceCents)
    {
        return false;
    }

    a.balanceCents = a.balanceCents - cents;
    return true;
}
int main()
{
    // Account acc{ 10000, 1 };

    // std::cout << "Account ID: " << acc.id 
    //           << " Account Balance: $" << acc.balanceCents
    //           << "Account State: " << toString(acc.state) << '\n';


    Account acc{ 10000, 1 };
    printAccount(acc);
    withdraw(acc, 2550);
    printAccount(acc);
    withdraw(acc, 999999);
    acc.state = AccountState::frozen;
    withdraw(acc, 100);
    printAccount(acc);

}