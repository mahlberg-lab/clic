The Keywords tool finds words and :term:`n-grams <n-gram>` that are used
significantly more often in one corpus than in another. It compares a
:term:`target corpus` with a :term:`reference corpus` and ranks the results by
the :term:`keyness` statistic log-likelihood (LL).

Set up the comparison
---------------------

* **'Target corpora':** The corpus or corpora you are interested in. Under
  'within subset', choose a subset or 'all text'.
* **'Reference corpora':** The corpus to compare the target corpus to, again
  with a 'within subset' choice.
* **'n-gram':** Compare single words (1-grams) or phrases (2-grams up to
  7-grams).

You must select a subset for both corpora, otherwise you will see the error
"Please select a subset".

Read the results
----------------

* Results are ordered by log-likelihood (LL) by default.
* Only **positive keywords** are shown: words or n-grams that are used more
  often in the target corpus than in the reference corpus. Underused words are
  not generated.
* No minimum frequency is applied, unlike in the N-grams tab. At most 3000
  results are shown.

.. help-only

Further reading
---------------

`Keywords further readings <https://clic.readthedocs.io/en/latest/clicanalysis/keywords/index.html#use-case>`__
