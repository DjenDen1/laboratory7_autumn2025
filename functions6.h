#pragma once
#ifndef FUNCTIONS6_H
#define FUNCTIONS6_H

#include <string>
int calculateExpression(const std::string& s, int& index);

void skipSpaces(const std::string& s, int& index);

int parseFactor(const std::string& s, int& index);

int solve6(std::string s);

#endif