/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

#ifndef YY_YY_SYNTAX_TAB_H_INCLUDED
# define YY_YY_SYNTAX_TAB_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    KW_BEGINPROJ = 258,            /* KW_BEGINPROJ  */
    KW_SETUP = 259,                /* KW_SETUP  */
    KW_RUN = 260,                  /* KW_RUN  */
    KW_ENDPROJ = 261,              /* KW_ENDPROJ  */
    KW_DEFINE = 262,               /* KW_DEFINE  */
    KW_CONST = 263,                /* KW_CONST  */
    KW_IF = 264,                   /* KW_IF  */
    KW_THEN = 265,                 /* KW_THEN  */
    KW_ELSE = 266,                 /* KW_ELSE  */
    KW_ENDIF = 267,                /* KW_ENDIF  */
    KW_LOOP = 268,                 /* KW_LOOP  */
    KW_WHILE = 269,                /* KW_WHILE  */
    KW_ENDLOOP = 270,              /* KW_ENDLOOP  */
    KW_FOR = 271,                  /* KW_FOR  */
    KW_IN = 272,                   /* KW_IN  */
    KW_TO = 273,                   /* KW_TO  */
    KW_ENDFOR = 274,               /* KW_ENDFOR  */
    KW_INPUT = 275,                /* KW_INPUT  */
    KW_OUTPUT = 276,               /* KW_OUTPUT  */
    OP_ASSIGN = 277,               /* OP_ASSIGN  */
    KW_INT = 278,                  /* KW_INT  */
    KW_FLOAT = 279,                /* KW_FLOAT  */
    IDF = 280,                     /* IDF  */
    STR_LITERAL = 281,             /* STR_LITERAL  */
    CST_INT = 282,                 /* CST_INT  */
    CST_FLOAT = 283,               /* CST_FLOAT  */
    OP_AND = 284,                  /* OP_AND  */
    OP_OR = 285,                   /* OP_OR  */
    OP_NOT = 286,                  /* OP_NOT  */
    OP_LT = 287,                   /* OP_LT  */
    OP_GT = 288,                   /* OP_GT  */
    OP_LE = 289,                   /* OP_LE  */
    OP_GE = 290,                   /* OP_GE  */
    OP_EQ = 291,                   /* OP_EQ  */
    OP_NEQ = 292                   /* OP_NEQ  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 19 "syntax.y"

    float fVal;
    char* strVal;
    struct {
        char res[20];
        char type[10];
    } expr;
    int quad_idx;

#line 111 "syntax.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_SYNTAX_TAB_H_INCLUDED  */
