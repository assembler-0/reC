#include <stdio.h>

#include "reC.h"
#include SYSTEM_FILE(ABSOLUTE_PATH, stdio)

COMPOSITE_ENTITY(Citizen)
    HAS_ATTRIBUTE(INTEGER, age)
    HAS_ATTRIBUTE(TEXTUAL, name)
END_COMPOSITE_ENTITY(Citizen)

COMPOSITE_ENTITY(PackedCitizenFlags)
    HAS_SLOT(NATURAL, is_active) RESTRICTED_TO(1)
    HAS_SLOT(NATURAL, security_clearance) RESTRICTED_TO(3)
    HAS_SLOT(NATURAL, warning_level) RESTRICTED_TO(4)
END_COMPOSITE_ENTITY(PackedCitizenFlags)

BOX_ENTITY(ObservationData)
    HAS_ATTRIBUTE(INTEGER, raw_count)
    HAS_ATTRIBUTE(DECIMAL, precision_index)
END_BOX_ENTITY(ObservationData)

PROCEDURE(INTEGER, main) EXPECTING(
        DATA_IN INTEGER argc,
        DATA_IN POINTER_TO(TEXTUAL) argv
    ) PROCEDURE_ENTER()

    CALL(printf) WITH_PARAMS("demo starting...\n")

    ESTABLISH(Citizen) NAMED(subject) WITHOUT_INITIAL_VALUE

    OVERWRITE(NAVIGATE(subject, name)) TO_BE("Citizen #1234")
    OVERWRITE(NAVIGATE(subject, age)) TO_BE(25)

    CALL(printf) WITH_PARAMS("Subject: %s, Age: %d\n", NAVIGATE(subject, name), NAVIGATE(subject, age))

    ESTABLISH(PackedCitizenFlags) NAMED(flags) WITHOUT_INITIAL_VALUE
    OVERWRITE(NAVIGATE(flags, is_active)) TO_BE(FALSE)
    OVERWRITE(NAVIGATE(flags, security_clearance)) TO_BE(5)
    OVERWRITE(NAVIGATE(flags, warning_level)) TO_BE(12)

    CALL(printf) WITH_PARAMS("Bitfields -> Active: %u, Clearance: %u, Warnings: %u\n",
                             NAVIGATE(flags, is_active),
                             NAVIGATE(flags, security_clearance),
                             NAVIGATE(flags, warning_level))

    ESTABLISH(ObservationData) NAMED(obs) WITHOUT_INITIAL_VALUE
    OVERWRITE(NAVIGATE(obs, raw_count)) TO_BE(1337)
    CALL(printf) WITH_PARAMS("Union (raw count): %d\n", NAVIGATE(obs, raw_count))

    OVERWRITE(NAVIGATE(obs, precision_index)) TO_BE(98.76)
    CALL(printf) WITH_PARAMS("Union (precision index): %f\n", NAVIGATE(obs, precision_index))

    ESTABLISH(INTEGER) NAMED(loop_counter) INITIATED_WITH(0)

    AS_LONG_AS(loop_counter LESS_THAN 3)
        CALL(printf) WITH_PARAMS("Compliance Check #%d\n", loop_counter)
        MUTATE_BY_ADDING(loop_counter, 1)
    END_AS_LONG_AS()

    ESTABLISH(POINTER_TO(INTEGER)) NAMED(suspicious_pointer) INITIATED_WITH(ADDR_OF(NAVIGATE(subject, age)))

    CALL(printf) WITH_PARAMS("Investigating Subject Age: %d\n", VALUE_AT(suspicious_pointer))

    ESTABLISH(INTEGER) NAMED(is_adult) INITIATED_WITH(EITHER(VALUE_AT(suspicious_pointer) GREATER_THAN 18) CHOOSE(TRUE) OR_ELSE(FALSE))

    IN_CASE_THAT(is_adult SAME_AS TRUE)
        CALL(printf) WITH_PARAMS("Subject is an adult (Veritas)\n")
    ON_THE_OTHER_HAND
        CALL(printf) WITH_PARAMS("Subject is not an adult (Falsum)\n")
    END_CASE()

    LOOP_WITH(INTEGER, i, 10) UNTIL(i LESS_THAN 13) STEP(i INCREASED_BY_ONE)
        CALL(printf) WITH_PARAMS("Loop index: %d\n", i)
    END_LOOP()

    ESTABLISH(DECIMAL) NAMED(precise_value) INITIATED_WITH(5.75)
    ESTABLISH(INTEGER) NAMED(truncated_value) INITIATED_WITH(REINTERPRET(precise_value, AS(INTEGER)))
    CALL(printf) WITH_PARAMS("Truncated decimal %f to integer: %d\n", precise_value, truncated_value)

    EXIT_TO_CALLER(SUCCESS)

    PROCEDURE_EXIT()
END_PROCEDURE()