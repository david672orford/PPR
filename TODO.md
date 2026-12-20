# TODO

## Problems Noticed on Raven

* Printing just the first page from Mozilla Thunderbird creates and empty job
  which blocks the queue
* When the queue is blocked, the progress shows as bug%.
* Canceling the job frees the queue
* If one prints to a PostScript file, that can be printed using the ppr command
* In Evince multiple copies does not work
* In Evince duplex does not work
* If multiple copies of a job with an odd number of pages are printed in
  Openoffice writer, the first page of the second copy is printed on the back
  of the last page of the first copy.

Brother printer still not set up to use a clean driver. (The drivers supplied
by Brother are hopelessly complicated.) Hpijs is a good candidate, but the
documentation of the printer makes and models has disappeared, apparently
because the authors figure we can use Foomatic.

## Things to Fix for Release 

* Drop use of Tcl
* Convert documentation from Docbook and POD to Markdown
* Drop support for Adobe Acrobat Reader

