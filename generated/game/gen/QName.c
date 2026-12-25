/* QName.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef QName_gcRefs[] = {
	{(uint16_t)offsetof(QName, uri), 0},
	{(uint16_t)offsetof(QName, localName), 0},
};
const As3Class QName_class = {
	"QName", NULL, NULL,
	.gcRefs = QName_gcRefs,
	.gcRefCount = 2,
};

QName *QName_new(As3List *args)
{
	QName *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &QName_class;
	QName_fields((QName *)self);
	QName_ctor(self, args);
	return self;
}

/* new QName(name) and new QName(uri, name) are told apart by the count, not by an undefined name: new */
/* QName("u", undefined) is the URI "u" and the name "" (E4X 13.3.2), not the name "u" (audit NK7) */
void QName_ctor(QName *self, As3List *args)
{
	Any a = ANY_UNDEF;
	Any b = ANY_UNDEF;
	Any n = ANY_UNDEF;
	QName *q = NULL;
	a = (((int64_t)(List_length(AS3_NN(As3List *, args))) > (int64_t)0) ? List_get(args, 0) : ANY_UNDEF);
	b = (((int64_t)(List_length(AS3_NN(As3List *, args))) > (int64_t)1) ? List_get(args, 1) : ANY_UNDEF);
	if (((int64_t)(List_length(AS3_NN(As3List *, args))) < (int64_t)2) || any_strict_eq(a, ANY_UNDEF)) {
		/* the name alone, or with an undefined URI (avmplus QNameClass::construct: "ns undefined same as */
		/* unspecified"): a QName is copied, undefined is "", null is "null", "*" is any name in any namespace */
		n = (((int64_t)(List_length(AS3_NN(As3List *, args))) < (int64_t)2) ? a : b);
		q = AS3_AS(any_to_inst(n), QName);
		self->attributeName = ((q != NULL) && AS3_NN(QName *, q)->attributeName);
		AS3_STORE_FIELD(const char *, self, self->localName, ((q != NULL) ? AS3_NN(QName *, q)->localName : (any_strict_eq(n, ANY_UNDEF) ? "" : any_String(n))));
		AS3_STORE_FIELD(const char *, self, self->uri, ((q != NULL) ? AS3_NN(QName *, q)->uri : (as3_streq(self->localName, "*") ? NULL : "")));
	} else {
		AS3_STORE_FIELD(const char *, self, self->localName, (as3_is(any_to_inst(b), &QName_class) ? AS3_NN(QName *, ((QName *)any_cast(b, &QName_class)))->localName : (any_strict_eq(b, ANY_UNDEF) ? "" : any_String(b))));
		/* null is any namespace */
		AS3_STORE_FIELD(const char *, self, self->uri, (any_strict_eq(a, any_obj(NULL)) ? NULL : any_String((as3_is(any_to_inst(a), &QName_class) ? any_str(AS3_NN(QName *, ((QName *)any_cast(a, &QName_class)))->uri) : a))));
	}
}

const char *QName_toString(QName *self)
{
	AS3_SELF(self);
	return ((self->uri == NULL) ? AS3_CAT("*::", self->localName) : (as3_streq(self->uri, "") ? self->localName : AS3_CAT(self->uri, "::", self->localName)));
	return NULL;
}

QName *QName_valueOf(QName *self)
{
	AS3_SELF(self);
	return self;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void QName_fields(QName *self)
{
	self->attributeName = false;
}

void QName_static_init(void)
{
}
