#ifndef SAVINGACCOUNT_H
#define SAVINGACCOUNT_H

#include "Account.h"

class savingaccount : public Account
{
private:
	float int_rate;

public:
	savingaccount(int acc_no, string name, float balance, float int_rate)
		: Account(acc_no, name, balance), int_rate(int_rate)
	{
	}
};

#endif
