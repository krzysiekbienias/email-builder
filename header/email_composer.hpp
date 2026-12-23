#pragma once

#include "email.hpp"
#include "email_builder.hpp"

#include <memory>
#include <string>
#include <vector>

using std::string;
using std::unique_ptr;
using std::vector;

class EmailComposer {
private:
    unique_ptr<EmailBuilder> draft;
    vector<Email> built;

public:
    EmailComposer() {}

    bool start(string to, string subject);

    bool cc(string address);

    bool bcc(string address);

    bool body(string text);

    bool priority(string level);

    bool attachment(string name);

    string build();

    string rendered(int index);

    int buildCount();
};
