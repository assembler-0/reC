/// SPDX-License-Identifier: MIT
/// @file reC.h
/// @brief The Unspeakable Dialect of C

#pragma once

#define CONCAT(a, b) a##b
#define ABSOLUTE_PATH
#define SYSTEM_FILE(path, header) <CONCAT(path, header.h)>
#define LOCAL_FILE(header) #header

#define DATA_IN
#define DATA_OUT
#define DATA_INOUT

#define DECLARE_TYPE_ALIAS(from, to) typedef from to;
#define INTEGER int
#define NATURAL unsigned int
#define DECIMAL double
#define FRACTIONAL float
#define CHARACTER char
#define BYTE unsigned char
#define TEXTUAL char*
#define NONE void
#define VOID void
#define ASSET_POINTER void*

#define TRUE_FALSE _Bool
#define TRUE 1
#define FALSE 0

#define SUCCESS 0
#define FAILURE 1
#define NIL ((void*)0)

#define ESTABLISH(type) type
#define NAMED(name) name
#define INITIATED_WITH(val) = (val);
#define WITHOUT_INITIAL_VALUE ;

#define OVERWRITE(name) name =
#define TO_BE(val) (val);

#define POINTER_TO(type) type*
#define VALUE_AT(ptr) (*(ptr))
#define ADDR_OF(var) (&(var))
#define NAVIGATE(obj, field) (obj).field
#define NAVIGATE_POINTER(ptr, field) (ptr)->field

#define COLLECTION_OF(type) type
#define WITH_SIZE(size) [size];
#define ITEM_AT(arr, idx) (arr)[idx]

#define COMPOSITE_ENTITY(name) typedef struct name {
#define HAS_ATTRIBUTE(type, name) type name;
#define END_COMPOSITE_ENTITY(name) } name;

#define BOX_ENTITY(name) typedef union name {
#define END_BOX_ENTITY(name) } name;

#define HAS_SLOT(type, name) type name
#define RESTRICTED_TO(bits) : bits;

#define PROCEDURE(type, name) type name(
#define EXPECTING(...) __VA_ARGS__)
#define PROCEDURE_ENTER() {
#define PROCEDURE_EXIT()
#define EXPECTING_NOTHING () {
#define END_PROCEDURE() }
#define EXIT_TO_CALLER(val) return (val);

#define DECLARE_TYPE_PROCEDURE_POINTER(type, name) typedef type (*name)(
#define PROCEDURE_POINTER(type, name) type (*name)(
#define WITHOUT_SIGNATURE void);
#define WITH_SIGNATURE(...) __VA_ARGS__);

#define CALL(fn) fn(
#define WITH_PARAMS(...) __VA_ARGS__);
#define WITH_NO_PARAMS );

#define IN_CASE_THAT(cond) if (cond) {
#define ON_THE_OTHER_HAND } else {
#define ON_THE_OTHER_HAND_IF(cond) } else if (cond) {
#define END_CASE() }

#define EVALUATE(val) switch(val) {
#define IN_SCENARIO(case_val) case case_val:
#define CONCLUDE_SCENARIO break;
#define IN_ANY_OTHER_SCENARIO default:
#define END_EVALUATION() }

#define AS_LONG_AS(cond) while (cond) {
#define END_AS_LONG_AS() }

#define LOOP_WITH(type, var, start) for (type var = (start);
#define UNTIL(cond) (cond);
#define STEP(expr) expr) {
#define END_LOOP() }

#define SKIP_REMAINING_STEPS continue;
#define ABANDON_LOOP break;

#define EITHER(cond) (cond) ?
#define CHOOSE(true_val) (true_val) :
#define OR_ELSE(false_val) (false_val)

#define AS(type) type
#define REINTERPRET(val, type_cast) (type_cast)(val)

#define SAME_AS ==
#define NOT_SAME_AS !=
#define NOT !
#define AND &&
#define OR ||
#define INCREASED_BY_ONE ++
#define DECREASED_BY_ONE --
#define INCREASED_BY +
#define DECREASED_BY -
#define MULTIPLIED_BY *
#define DIVIDED_BY /
#define MODULO %
#define GREATER_THAN >
#define LESS_THAN <
#define SHIFT_LEFT_BY <<
#define SHIFT_RIGHT_BY >>

#define MUTATE_BY_ADDING(var, val) var += (val);
#define MUTATE_BY_SUBTRACTING(var, val) var -= (val);
#define MUTATE_BY_MULTIPLYING(var, val) var *= (val);
#define MUTATE_BY_DIVIDING(var, val) var /= (val);
