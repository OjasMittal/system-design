#include <bits/stdc++.h>
using namespace std;

class Burger
{
public:
    virtual void prepare() = 0;
    virtual ~Burger() = default;
};

class ClassicBurger : public Burger
{
public:
    void prepare() override
    {
        cout << "Preparing a classic burger" << endl;
    }
};

class PremiumBurger : public Burger
{
public:
    void prepare() override
    {
        cout << "Preparing a premium burger" << endl;
    }
};

class ClassicWheatBurger : public Burger
{
public:
    void prepare() override
    {
        cout << "Preparing a classic wheat burger" << endl;
    }
};

class PremiumWheatBurger : public Burger
{
public:
    void prepare() override
    {
        cout << "Preparing a premium wheat burger" << endl;
    }
};

class GarlicBread
{
public:
    virtual void prepare() = 0;
    virtual ~GarlicBread() = default;
};

class ClassicGarlicBread : public GarlicBread
{
public:
    void prepare() override
    {
        cout << "Preparing a classic garlic bread" << endl;
    }
};

class PremiumGarlicBread : public GarlicBread
{
public:
    void prepare() override
    {
        cout << "Preparing a premium garlic bread" << endl;
    }
};

class ClassicWheatGarlicBread : public GarlicBread
{
public:
    void prepare() override
    {
        cout << "Preparing a classic wheat garlic bread" << endl;
    }
};

class PremiumWheatGarlicBread : public GarlicBread
{
public:
    void prepare() override
    {
        cout << "Preparing a premium wheat garlic bread" << endl;
    }
};

class MealFactory
{
public:
    virtual Burger *createBurger(string &type) = 0;
    virtual GarlicBread *createGarlicBread(string &type) = 0;
    virtual ~MealFactory() = default;
};

class MaidaStore : public MealFactory
{
public:
    Burger *createBurger(string &type) override
    {
        if (type == "classic")
        {
            return new ClassicBurger();
        }
        else if (type == "Premium")
        {
            return new PremiumBurger();
        }
        else
        {
            return NULL;
        }
    }
    GarlicBread *createGarlicBread(string &type) override
    {
        if (type == "classic")
        {
            return new ClassicGarlicBread();
        }
        else if (type == "Premium")
        {
            return new PremiumGarlicBread();
        }
        else
        {
            return NULL;
        }
    }
};

class WheatStore : public MealFactory
{
public:
    Burger *createBurger(string &type) override
    {
        if (type == "classic")
        {
            return new ClassicWheatBurger();
        }
        else if (type == "Premium")
        {
            return new PremiumWheatBurger();
        }
        else
        {
            return NULL;
        }
    }
    GarlicBread *createGarlicBread(string &type) override
    {
        if (type == "classic")
        {
            return new ClassicWheatGarlicBread();
        }
        else if (type == "Premium")
        {
            return new PremiumWheatGarlicBread();
        }
        else
        {
            return NULL;
        }
    }
};

int main()
{
    string burgerType = "classic";
    string garlicBreadType = "Premium";

    MealFactory *wheatMealFactory = new WheatStore();
    MealFactory *maidaMealFactory = new MaidaStore();

    Burger *burger = maidaMealFactory->createBurger(burgerType);
    GarlicBread *garlicBread = wheatMealFactory->createGarlicBread(garlicBreadType);

    burger->prepare();
    garlicBread->prepare();

    delete burger;
    delete garlicBread;
    delete wheatMealFactory;
    delete maidaMealFactory;

    return 0;
}
